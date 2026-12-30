/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHMediaSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_090d1070");
    void send() __asm__("FUN_090d10a8");
};

void CSPHMediaSARequest::send()
{
    doSend()->send();
}
