"""Fill only generated test data through the game's own notebook UI."""
from drive import Retail
import sys

def fill(tag):
    game=Retail(tag)
    run=lambda commands:game.route(commands.split())
    assert game.state().get('name')=='Rick123456'
    for i,name in enumerate(('Rick123456','Vera','Noa','Tommy','Alice','Liv'),3):
        if i!=3:run('Enter edit wait:300 '+' '.join(name.lower()))
        assert game.state().get('name')==name
        run(f'shot:slot{i} Enter scene:intro wait:1700 Escape scene:3rdfloor wait:7900 settle shot:bedroom{i}')
        run('Escape mode:15 wait:980 Down:155:740 Down:155:830 Enter:165:4000 scene:marelle_4 wait:1200 Enter mode:19 wait:1700')
        run(f'shot:notebook{i}')
    run('shot:full Enter:145:1750 shot:full-enter')

if __name__=='__main__':fill(sys.argv[1])
