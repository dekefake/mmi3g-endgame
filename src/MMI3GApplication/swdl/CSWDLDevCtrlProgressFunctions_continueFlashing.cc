/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CSWDLDevCtrlProgress {
public:
    void clearPendingDevices(CHBString &) __asm__("FUN_0861e2e4");
    void clearRequestedDevices(CHBString &) __asm__("FUN_0861e374");
    void clearReconnectingDevices(CHBString &) __asm__("FUN_0861e404");
    void continueFlashing() __asm__("FUN_0861e494");
    void clearFlashTimers() __asm__("FUN_0861e550");
};

extern char g_data[] __asm__("d_095a7ef0");

void handle(CSWDLDevCtrlProgress *) __asm__("FUN_0861d3f4");
void handle2(CSWDLDevCtrlProgress *) __asm__("FUN_0861d43c");

void CSWDLDevCtrlProgress::continueFlashing()
{
    {
        CHBString string(g_data);
        clearReconnectingDevices(string);
    }
    {
        CHBString string2(g_data);
        clearRequestedDevices(string2);
    }
    {
        CHBString string3(g_data);
        clearPendingDevices(string3);
    }
    handle(this);
}

void CSWDLDevCtrlProgress::clearFlashTimers()
{
    {
        CHBString string(g_data);
        clearReconnectingDevices(string);
    }
    {
        CHBString string2(g_data);
        clearRequestedDevices(string2);
    }
    {
        CHBString string3(g_data);
        clearPendingDevices(string3);
    }
    handle(this);
    handle2(this);
}
