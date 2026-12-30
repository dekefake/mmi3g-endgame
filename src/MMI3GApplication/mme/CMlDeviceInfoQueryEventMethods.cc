/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CMlDeviceInfoQueryEvent {
public:
    CHBEvent *doSend() __asm__("FUN_085df114");
    void send() __asm__("FUN_085df14c");
};

void CMlDeviceInfoQueryEvent::send()
{
    doSend()->send();
}
