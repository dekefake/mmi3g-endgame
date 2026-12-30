/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CMediaCopyStatusEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083e3e74");
    void send() __asm__("FUN_083e3eac");
};

void CMediaCopyStatusEvent::send()
{
    doPost()->send();
}
