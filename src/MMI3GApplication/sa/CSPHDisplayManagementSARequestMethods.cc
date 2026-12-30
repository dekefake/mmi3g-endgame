/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHDisplayManagementSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_090c7d80");
    void send() __asm__("FUN_090c7db8");
};

void CSPHDisplayManagementSARequest::send()
{
    doSend()->send();
}
