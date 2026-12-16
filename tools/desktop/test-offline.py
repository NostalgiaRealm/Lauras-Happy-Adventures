#!/usr/bin/env python3
"""Check planner paths and command dispatch without app, display, audio or filesystem writes."""
from pathlib import Path
import runpy
import sys
import unittest
from unittest.mock import patch

sys.dont_write_bytecode = True
entry = runpy.run_path(str(Path(__file__).with_name('offline.py')))
Package = entry['Package']
qa = entry['qa']


class TestOffline(unittest.TestCase):
    def test_isolation(self):
        for target in ('win', 'linux'):
            package = Package(target)
            self.assertEqual(package.base, qa.ROOT / 'work/parity/editions' / ('v'+qa.VERSION) / target)
            self.assertEqual(package.archive.parent, qa.ROOT / 'release' / qa.VERSION)
            self.assertIn(qa.VERSION, package.archive.name)
            with patch.dict('os.environ', XDG_RUNTIME_DIR='/run/example'):
                cmd = package.namespace('fresh')
            self.assertIn('--unshare-net', cmd)
            self.assertIn('--unshare-pid', cmd)
            self.assertEqual(cmd[cmd.index('/game')-2:cmd.index('/game')], ['--ro-bind', package.game])
            self.assertEqual(cmd[cmd.index('PULSE_SOURCE')+1], package.sink+'.monitor')
            self.assertEqual(cmd[cmd.index('CUPS_SERVER')+1], '/run/no-printer')
            self.assertTrue(callable(package.run_steps))
            self.assertEqual(package.route, package.base/'route.jsonl')

    def test_repeat(self):
        for target in ('win', 'linux'):
            main = Package(target)
            repeat = Package(target, repeat=True)
            self.assertEqual(main.archive, repeat.archive)
            self.assertNotEqual(main.base, repeat.base)
            self.assertNotEqual(main.home, repeat.home)
            self.assertNotEqual(main.sink, repeat.sink)
            with patch.object(repeat, 'play'), patch.object(repeat, 'active', return_value='fresh'), \
                 patch.object(entry['subprocess'], 'Popen') as launch, patch('builtins.print'):
                recorder = launch.return_value.__enter__.return_value
                recorder.stdout.readline.return_value = 'Recording '+repeat.sink+'.monitor'
                recorder.wait.return_value = 0
                repeat.run_steps(['menu','opening'])
            self.assertEqual(launch.call_args.args[0][-5:],
                             ['--repeat',target,'audio','intro-native','76'])

    def test_steps(self):
        for target in ('win', 'linux'):
            package = Package(target)
            commands, recordings = [], []
            with patch.object(package, 'play', side_effect=commands.extend), \
                 patch.object(entry['subprocess'], 'Popen') as launch, patch('builtins.print'):
                recorder = launch.return_value.__enter__.return_value
                recorder.stdout.readline.return_value = 'Recording '+package.sink+'.monitor'
                recorder.wait.return_value = 0
                for mode in ('fresh', 'resume'):
                    stages = [name for name, row in entry['routes'](target).items() if row[0] == mode]
                    with patch.object(package, 'active', return_value=mode):
                        package.run_steps(stages)
                recordings.extend(c.args[0][-2:] for c in launch.call_args_list)
            self.assertEqual(recordings, [['intro-native','76'],['bedroom','14'],['intro-solo','76']])
            labels = [op[5:] for op in commands if op.startswith('shot:')]
            self.assertEqual(len(labels), len(set(labels)))
            for name in ('chooser','menu','name','intro','bedroom','walk','pause','resume',
                         'settings','preset','scale','scale-actual','scale-reset','render','saved',
                         'loaded','cog-hidden','cog-persisted','cog-shown','hidden-settings',
                         'standard-menu','standard-room' if target=='win' else 'standard-bedroom'):
                self.assertIn(name, labels)
            for op in commands:
                if op.startswith('click:'):
                    x, y, *_ = map(int, op.split(':')[1:])
                    self.assertIn(x, range(1280))
                    self.assertIn(y, range(900))


if __name__ == '__main__':
    unittest.main()
