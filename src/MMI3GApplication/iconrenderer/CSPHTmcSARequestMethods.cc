/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHTmcSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_0905c084");
    void send() __asm__("FUN_0905c0bc");
};

void CSPHTmcSARequest::send()
{
    doSend()->send();
}
