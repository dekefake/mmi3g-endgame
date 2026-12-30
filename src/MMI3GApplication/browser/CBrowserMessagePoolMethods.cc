/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CBrowserMessagePool {
public:
    void clear() __asm__("FUN_083c4100");
};

class CBrowserResolveEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083c461c");
    void send() __asm__("FUN_083c4654");
};

void CBrowserMessagePool::clear()
{
}

void CBrowserResolveEvent::send()
{
    doPost()->send();
}
