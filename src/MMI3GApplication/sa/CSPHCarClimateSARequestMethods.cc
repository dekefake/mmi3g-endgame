/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHCarClimateSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_090a372c");
    void send() __asm__("FUN_090a3764");
};

void CSPHCarClimateSARequest::send()
{
    doSend()->send();
}
