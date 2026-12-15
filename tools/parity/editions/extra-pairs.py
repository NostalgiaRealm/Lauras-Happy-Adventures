"""Generate scene-specific PIII intervention evidence from isolated diagnostic routes."""
from summary import root,src,dest,digest,read,write,tiles
from runpy import run_path
from pathlib import Path
import sys
report=run_path(str(Path(__file__).with_name('extra-summary.py')))['report']
initial={
 'attic':None,'telescope':'iDummyTelescope','telescope-use':'iDummyTelescope','sweeper-talk':'iDameBalais',
 'icecream':'iGarconGlace','kite2':'iGKite','bench':'iMonsieurBanc','barrow2':'iGarconBrouette',
 'maidchoice3':None,'maidyes':None,'gardentask':None,'anna-talk':'iAnnaLolypop2',
 'icecream5b-talk':'iGarconGlace','kite5b-talk':'iGKite','bench5-talk':'iMonsieurBanc','villagegate':None,
}
extra={
 'village':None,'maid-village-talk':'iBonne3','umbrella-talk':'iMadameParapluie','terrace-talk':'iMTerrasse',
 'fish2-identity':'iDummyPoisson','kids3':None,'getdown':None,'freetree':None,
 'kids4-talk':'iKidsBall','lady-talk':'iLadyCafe','paper-talk':'iMNPaper','hype-dummy-talk':'iDummyHypeHead',
 'roadwest':None,'uppertheft':None,'advice-talk':'iLBJardin','resume5':None,
}
german={
 'nearTommy3':None,'story3':None,'accepted':None,'garden':None,
 'out':None,'carriage2':'iCarosse','carriage2-talk':'iCarosse','carriage2-end':'iCarosse',
 'barrow':'iGarconBrouette','intercept':'iGarconBrouette','barrow3-talk':'iGarconBrouette','barrow3-end':'iGarconBrouette',
 'westgate':None,'northstair':None,'artist':'iArtiste2','artist-talk':'iArtiste2',
 'companion-front':'iLBVillage','cellar':None,'chase-close':'iSourisChat','doorafter':None,
 'empty-tab':None,'empty-tab-closed':None,'doorroomafter':None,'orange-rest':None,
 'catclose':'iChatOrange','cat-action':'iChatOrange','stairs-end':None,'arrival':None,
 'kitten':'iPetit_Chat','kitten-close':'iPetit_Chat','kitten-touch':'iPetit_Chat','kitten-moved':'iPetit_Chat',
}
french={
 'attic':None,'telescope':'iDummyTelescope','telescope-use':'iDummyTelescope','telescope-reply':'iDummyTelescope',
 'father-side':None,'father-dialogue':None,'father-choice':None,'accepted':None,
 'mine':None,'mine-idle':'iSourisMine','mouse1':'iSourisMine','mouse3':'iSourisMine',
 'bat-start':'iBatPlafond2','bat-near':'iBatPlafond2','bat-fly':'iBatPlafond2','bat-return':'iBatPlafond2',
 'bat-aisle':'iBatPlafond2','bat-far':'iBatPlafond2','cart':None,'jump':None,
 'cart-in':None,'cart-ride':None,'cart-end':None,'cart-exit':None,
 'ride-late':None,'cart-finish':None,'ladder-try':None,'ladder-exit':None,
 'fairygate':None,'locked-rest':None,'bag':None,'returned':None,
}
profiles={'en-GB-p3':{**initial,**extra},'de-p3':german,'fr-p3':french}
for locale,shots in profiles.items():
 view=[]
 result=report(locale,shots,view)
 tiles(dest/('extra-'+locale+'.webp'),view,4,340,255)
