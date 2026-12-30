/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CNdrInfoEvent {
public:
    CHBEvent *doSend() __asm__("FUN_08542f3c");
    void send() __asm__("FUN_08542f74");
};

void CNdrInfoEvent::send()
{
    doSend()->send();
}
