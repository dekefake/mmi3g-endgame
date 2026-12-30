/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHMapViewerSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_09058a3c");
    void send() __asm__("FUN_09058a74");
};

void CSPHMapViewerSARequest::send()
{
    doSend()->send();
}
