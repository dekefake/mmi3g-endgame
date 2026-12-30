/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHCarParkingSystemSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_090b6968");
    void send() __asm__("FUN_090b69a0");
};

void CSPHCarParkingSystemSARequest::send()
{
    doSend()->send();
}
