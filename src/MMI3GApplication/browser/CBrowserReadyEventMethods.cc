/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CBrowserReadyEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083a24c8");
    void send() __asm__("FUN_083a2500");
};

void CBrowserReadyEvent::send()
{
    doPost()->send();
}
