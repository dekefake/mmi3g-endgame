/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CAMFMTunerPresCtrl.h"

extern const CHBString noText __asm__("d_09a6b4c0");
int trimText(CHBString &text) __asm__("FUN_08078b58");

static inline int isScrolling(const SDeviceStation &device)
{
    return device.hdState == 2;
}

void CAMFMTunerPresCtrl::convertStation(const SDeviceStation &device, SStation &station, int waveband)
{
    const CHBString &name = isTrafficName(device.name, device.isHD()) == 1 ? noText : device.name;
    int frequency = device.frequency;
    unsigned short pi = device.pi;
    int channel;
    if (device.isHD()) {
        register int value __asm__("r1") = device.subChannel;
        __asm__("" : "+r"(value));
        channel = value;
    } else {
        channel = 0;
    }
    const unsigned char subChannel = channel;
    int rds = device.isHD();
    int tp = device.tp;
    int ta = device.ta;
    int music = device.music;
    int scrolling = isScrolling(device);
    int hd = device.hdAvailable;
    station.set(name, frequency, pi, subChannel, waveband, rds, tp, ta, music, scrolling, hd);
    trimText(station.name);
}
