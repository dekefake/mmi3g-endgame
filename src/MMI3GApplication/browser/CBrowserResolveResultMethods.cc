/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CBrowserResolveResult {
public:
    CHBEvent *doPost() __asm__("FUN_083a33d4");
    void send() __asm__("FUN_083a340c");
};

void CBrowserResolveResult::send()
{
    doPost()->send();
}
