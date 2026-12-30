/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CMlDeviceInfoListeningEvent {
public:
    CHBEvent *doSend() __asm__("FUN_085df570");
    void send() __asm__("FUN_085df5a8");
};

void CMlDeviceInfoListeningEvent::send()
{
    doSend()->send();
}
