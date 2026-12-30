/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBMOSTServiceRegistry.h"

int hbNodeIdOfDevice(unsigned short deviceId) __asm__("FUN_0808aff0");
int hbNodeIdOfDevice(unsigned short deviceId)
{
    return deviceId >> 12 & 15;
}
