# Testing USB devices with the emulator

Real phones and sticks on a laptop, attached to the emulated MMI 3G High. What it is for: which daemon takes a device in
which USB mode (ANDROID-AUTO.md, "Two drivers on one phone"; CARPLAY.md, "How it starts"). Written so that an agent runs
the commands and a person handles the phone.

## Rules

- One device at a time, and 10 s unplugged between rounds.
- Never print, copy or commit `certificate.p7b`, `identity.pk8`, the SD image or anything under `out/emu-*`: they hold the
  key. Quote logs, not files.
- Write down what happened, not what should have. A round without its logs did not count.
- A round that fails: save the logs, repeat it once, go on with the next. Change no code between rounds.

## Set-up

1. The host may use the devices (NixOS; add the phone's own vendor ID from `lsusb`), then rebuild:

       services.udev.extraRules = ''
         SUBSYSTEM=="usb", ATTR{idVendor}=="18d1", MODE="0660", GROUP="users"
         SUBSYSTEM=="usb", ATTR{idVendor}=="05ac", MODE="0660", GROUP="users"
       '';

2. Nothing on the host may hold the phone: `adb kill-server`, `systemctl stop usbmuxd` when it runs, no file manager on
   it.
3. Build on this branch: `nix develop -c make -j8 fw hnav-eu` and `nix develop -c make hnav-eu showScreen`.
4. The identity card: `nix develop -c tools/identity_card.sh out/identity-card`, copy the two files into
   `out/identity-card`, `SD_MB=64 emu/mksd.sh out/identity-card out/identity.img`, delete the two files there again.
   An empty card to start with: `truncate -s 64M out/empty.img`.
5. Find the port: plug the phone in, `lsusb -t`; bus 1, port 4 is `1-4` (`1-4.2` behind a hub). Use that port for
   everything and unplug the phone again.
6. Start, with the console on a pipe:

       mkdir -p out/usb-test; : > out/usb-test/in
       tail -f out/usb-test/in | PHONE=1-4 SD=out/empty.img emu/run.sh hnav-eu '' \
         -qmp unix:out/usb-test/qmp,server=on,wait=off > out/usb-test/console.log 2>&1 &

   The first start prepares the flash and disk and takes several minutes. A command goes in with
   `printf 'cat /tmp/aad.log\r' >> out/usb-test/in`; its output is at the end of `console.log`. A screenshot is the QMP
   command `screendump` with `filename` and `"format": "png"`, any monitor command `human-monitor-command`.
7. Ready when `/tmp/aad.log` has `none is connected`, `/tmp/adblink.log` `idle: waiting for a USB device` and
   `/tmp/cpd.log` `connected to io-usb`.

## Every round

Before: `lsusb -v -d <vid:pid>` on the host once per mode, for its interfaces. Plug in, wait 60 s, then save as
`out/usb-test/<round>.txt`:

    cat /tmp/aad.log; cat /tmp/adblink.log; cat /tmp/cpd.log; cat /tmp/cpd.last.log; grep -v "AM STOP" /tmp/aa-hmi.log; mount

and a screenshot. Unplug, wait 10 s, and check that the three daemons are idle again (`pidin arg`).

## Rounds

| # | Device and mode | Expected |
|---|---|---|
| 1 | USB stick, FAT32 | `/mnt/umass...` in `mount`; adblink `mass storage, left alone` |
| 2 | Android, charging only, USB debugging off | aad `speaks AOA`, `18d1:2d00`, `SESSION 1`, the picture |
| 3 | Android, file transfer, debugging off | As 2 |
| 4 | Android, file transfer, debugging on | As 2 with `18d1:2d01`, and an adb session in adblink's log |
| 5 | Android, charging only, debugging on | As 4; aad may ask adblink to switch (`held by adblink`) |
| 6 | Android, USB tethering | As 2 |
| 7 | Android, photo transfer (PTP) | As 2 |
| 8 | Android, locked when plugged in | As 2, at once or after unlocking: note which |
| 9 | Android, mode changed on the phone while connected | A removal and an insertion, then as 2 |
| 10 | Android with `touch /HBpersistence/aa_off; slay aad`; `rm` it afterwards | No projection; adb still works |
| 11 | iPhone, unlocked, no identity installed | cpd `FAULT CarPlay identity files are missing`, that text on the screen until unplugged; NAV or RADIO leaves it. aad `an Apple device` |
| 12 | The identity card (monitor: `change sd0 out/identity.img raw`) | "Installed"; `identity: done` in `/tmp/carplay_identity.log` |
| 13 | iPhone, unlocked, "Trust" | See below |
| 14 | iPhone, locked when plugged in, then unlocked | Starts after unlocking |
| 15 | iPhone, "Don't Trust" (first reset the choice: Settings, General, Transfer or Reset, Reset Location & Privacy) | cpd waits for a replug and does not ask again |
| 16 | iPhone with Personal Hotspot on | As 13 |
| 17 | iPhone unplugged in the middle of a session | cpd idle within 10 s, aad connected to the HMI again |
| 18 | Android right after the iPhone | As 2, sound and picture included |
| 19 | iPhone plugged in before the emulator starts | cpd waits for the unit, then as 13 |

## Round 13

The first time `cpd` meets an iPhone. `/tmp/cpd.log` should go through these in order; the first one missing is the
result:

1. `an iPhone is connected`, the CarPlay mode request, the phone comes back with a new configuration
2. Pairing: the phone asks "Trust This Computer?"
3. The `carkit` service opens, iAP2 identification is accepted
4. Authentication: the phone accepts or refuses the identity. A refusal here means the files, not the code
5. The phone connects to AirPlay, `SESSION 1`, `SHOW`
6. The stream's profile and level. The picture stays black without the High decoder, which is separate work; sound, the
   knob and Siri can work before it

The phone sends its times by its own clock, and the emulator runs slower than real time: a timeout of the phone in 1 to 5
may be the emulator's. Note the time between the lines, and try once with `ICOUNT=0`.

## Report

A table with round, result (as expected, different, not run), and for each difference the lines that show it. Then the
phone models with OS versions, the host, and `git rev-parse HEAD`.
