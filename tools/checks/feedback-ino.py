"""Static check of the seven recovered INO input paths and OpenSpace dispatch tables.

This complements feedback.py. It is not a trace of a physical controller.
Offsets follow IDirectInputDevice2A in MinGW dinput.h (32-bit vtable).
"""
import csv
import json
import re
from collections import Counter
from pathlib import Path

root = Path('original-game-decompiled')
catalog = json.loads((root / 'openspace/native-opcodes.json').read_text())
# INO_fn_wInit and the last joystick state reader, including its Device2 branch.
paths = {'00494550': '00496620', '0047a840': '0047c680', '004b73d0': '004b94e0'}
effects = {0x48: 'CreateEffect', 0x4c: 'EnumEffects', 0x50: 'GetEffectInfo',
           0x54: 'GetForceFeedbackState', 0x58: 'SendForceFeedbackCommand',
           0x5c: 'EnumCreatedEffectObjects'}
route = re.compile(r'CALL dword ptr \[E[A-Z]{2}(?: \+ (0x[0-9a-f]+))?\]')
haptics = re.compile(r'vibr|rumble|feedback|force.?effect|haptic|shock|shake', re.I)
results = {}
for key, module in catalog['modules'].items():
    directory = root / 'native/modules' / key
    with (directory / 'functions.csv').open() as fh:
        functions = {row['address']: row for row in csv.DictReader(fh)}
    start, = (addr for addr, row in functions.items() if row['name'] == 'INO_fn_wInit')
    reader = paths[start]
    end = functions[reader]['end_address']
    offsets = Counter()
    read, poll = [], []
    with (directory / 'indirect-flow.tsv').open() as fh:
        for row in csv.DictReader(fh, delimiter='\t'):
            addr, asm = row['instruction_va'], row['assembly']
            if not start <= addr <= end or row['static_target'] or not asm.startswith('CALL'):
                continue
            match = route.fullmatch(asm)
            assert match, (addr, asm)
            offset = int(match[1] or '0', 16)
            offsets[hex(offset)] += 1
            if row['function_va'] == reader:
                if offset == 0x64:
                    poll.append(addr)
                if offset == 0x24:
                    read.append(addr)
    assert sum(offsets.values()) == 37 and len(poll) == 1 and len(read) == 2, key
    assert not any(hex(i) in offsets for i in effects), key
    entries = [item for table in module['tables'].values() for item in table['entries']]
    assert len(entries) == (885 if key == catalog['p3_module'] else 838)
    matching = {item['name']: item['handlers'] for item in entries if haptics.search(item['name'])}
    assert sorted(matching) == ['Action_Camera_Shake', 'Procedure_Camera_Shake'], key
    handlers = {va for values in matching.values() for va in values}
    camera, setup = {va: [] for va in sorted(handlers)}, []
    with (directory / 'calls.csv').open() as fh:
        for row in csv.DictReader(fh):
            if row['target_name'].endswith('DirectInputCreateA'):
                setup.append(row['call_site'])
            if row['caller'] in handlers:
                camera[row['caller']].append(row['target'])
    # Some camera callbacks, including all three P3 handlers, were recovered
    # after the primary calls.csv pass. Use the supplemental assembly there.
    supplement = directory / 'supplement/disassembly.asm'
    for block in supplement.read_text().split('\n; '):
        signature, _, body = block.partition('\n')
        addr = signature[-8:]
        if addr in camera and not camera[addr]:
            camera[addr] = re.findall(r'CALL 0x([0-9a-f]{8})', body)
    assert len(setup) == 2 and all(camera.values()), key
    assert not any(start <= dest <= end for calls in camera.values() for dest in calls), key
    results[key] = dict(input_span=[start, end], direct_input_create=setup,
                        indirect_call_offsets=offsets, poll=poll, get_joystick_state=read,
                        dispatch_entries=len(entries), names=matching, camera_handler_direct_calls=camera)
assert len(results) == 7
print(json.dumps(dict(scope='static recovered code', programs=results,
                      absent_effect_slots={hex(k): v for k, v in effects.items()}), indent=2))
