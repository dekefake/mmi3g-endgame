/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CBrowserConnectEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083c5e3c");
    void send() __asm__("FUN_083c5e74");
};

class CBrowserReadEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083c5a88");
    void send() __asm__("FUN_083c5ac0");
};

void CBrowserReadEvent::send()
{
    doPost()->send();
}

void CBrowserConnectEvent::send()
{
    doPost()->send();
}
