#!/bin/bash
set -eu
export ANDROID_HOME="${ANDROID_HOME:-$HOME/Android/Sdk}"
export ANDROID_ADB_SERVER_PORT="${ADB_PORT:-5637}"
base="${AVD_CONFIG:-$HOME/.android/avd/Medium_Phone.avd/config.ini}"
[ -r "$base" ] || { echo "Set AVD_CONFIG to a Medium Phone Android 36.1 emulator config.ini"; exit 1; }
export ANDROID_AVD_HOME="/proc/$$/cwd/work/scripts/android/avd"
launcher="$ANDROID_HOME/emulator/emulator"
if [ -x "$launcher.autotimer-original" ]; then launcher="$launcher.autotimer-original"; fi
mkdir -p "$ANDROID_AVD_HOME/Laura.avd"
sed -e 's/^AvdId=.*/AvdId=Laura/' -e 's/^avd.ini.displayname=.*/avd.ini.displayname=Laura/' -e 's/^hw.sdCard=.*/hw.sdCard=no/' -e 's/^hw.lcd.height=.*/hw.lcd.height=1600/' -e 's/^hw.lcd.width=.*/hw.lcd.width=720/' -e 's/^hw.lcd.density=.*/hw.lcd.density=320/' -e 's/^hw.cpu.ncore=.*/hw.cpu.ncore=4/' "$base" > "$ANDROID_AVD_HOME/Laura.avd/config.ini"
printf 'avd.ini.encoding=UTF-8\npath=%s/Laura.avd\ntarget=android-36.1\n' "$ANDROID_AVD_HOME" > "$ANDROID_AVD_HOME/Laura.ini"
"$launcher" -avd Laura -port 5574 -read-only -no-window -no-audio -no-snapshot -no-boot-anim -gpu host -feature -Vulkan -memory 4096 -cores 4 > work/scripts/android/emulator.log 2>&1
echo "Emulator closed"
