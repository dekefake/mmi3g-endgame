/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CDSIShellEvent {
public:
    CHBEvent *doPost() __asm__("FUN_08704c64");
    void send() __asm__("FUN_08704c9c");
};

void CDSIShellEvent::send()
{
    doPost()->send();
}
