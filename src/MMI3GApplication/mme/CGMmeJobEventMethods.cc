/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CGMmeJobEvent {
public:
    CHBEvent *doSend() __asm__("FUN_083e8e68");
    void send() __asm__("FUN_083e8ea0");
};

void CGMmeJobEvent::send()
{
    doSend()->send();
}
