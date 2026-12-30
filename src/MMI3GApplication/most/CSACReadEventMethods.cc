/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSACReadEvent {
public:
    CHBEvent *doSend() __asm__("FUN_089ed25c");
    void send() __asm__("FUN_089ed294");
};

void CSACReadEvent::send()
{
    doSend()->send();
}
