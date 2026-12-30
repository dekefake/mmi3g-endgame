/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHObexAuthenticationSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_090e89e8");
    void send() __asm__("FUN_090e8a20");
};

void CSPHObexAuthenticationSARequest::send()
{
    doSend()->send();
}
