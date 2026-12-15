#!/bin/bash
set -eu
base="${AVD_CONFIG:-$HOME/.android/avd/Medium_Phone.avd/config.ini}"
source tools/parity/android-env.sh
if ss -ltn | grep -Eq ':(5578|5579|5653|18957)\b';then echo 'Choose private free ports first';exit 1;fi
export ANDROID_AVD_HOME="/proc/$$/cwd/$LAURA_AVD_DIR/avd"
launcher="$ANDROID_HOME/emulator/emulator"
if [ -x "$launcher.autotimer-original" ]; then launcher="$launcher.autotimer-original"; fi
mkdir -p "$ANDROID_AVD_HOME/Parity.avd"
sed -e 's/^AvdId=.*/AvdId=Parity/' -e 's/^avd.ini.displayname=.*/avd.ini.displayname=Parity/' -e 's/^hw.sdCard=.*/hw.sdCard=no/' -e 's/^hw.lcd.height=.*/hw.lcd.height=1600/' -e 's/^hw.lcd.width=.*/hw.lcd.width=720/' -e 's/^hw.lcd.density=.*/hw.lcd.density=320/' -e 's/^hw.cpu.ncore=.*/hw.cpu.ncore=2/' -e 's/^hw.audioInput=.*/hw.audioInput=no/' "$base" > "$ANDROID_AVD_HOME/Parity.avd/config.ini"
printf 'avd.ini.encoding=UTF-8\npath=%s/Parity.avd\ntarget=android-36.1\n' "$ANDROID_AVD_HOME" > "$ANDROID_AVD_HOME/Parity.ini"
"$ADB" -P "$ADB_PORT" start-server
nice -n "${LAURA_NICE:-8}" taskset -c "${LAURA_CPUS:-14,15,24,25}" "$launcher" -avd Parity -port 5578 -read-only -no-window -no-audio -no-snapshot -no-boot-anim -gpu host -feature -Vulkan -memory 4096 -cores 2 > "$LAURA_AVD_DIR/emulator.log" 2>&1
