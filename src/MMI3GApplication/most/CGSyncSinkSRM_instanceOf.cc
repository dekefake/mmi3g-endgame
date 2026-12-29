/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGSyncSinkSRM.h"

class CSyncDeviceState {
public:
    virtual void v0(), v1(), v2(), v3(), v4();
    virtual unsigned state();
};

int CGSyncSinkSRM::instanceOf(CSyncDevice *device)
{
    int instance = 0;
    if (device) {
        if (blockOf(device) != 1)
            instance = (unsigned char)(((CSyncDeviceState *)device)->state() >> 12);
    }
    return instance;
}
