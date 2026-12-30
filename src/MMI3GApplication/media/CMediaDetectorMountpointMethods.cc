/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CMediaDetectorMountpoint {
public:
    CHBEvent *doSend() __asm__("FUN_083d239c");
    void send() __asm__("FUN_083d23d4");
};

void CMediaDetectorMountpoint::send()
{
    doSend()->send();
}
