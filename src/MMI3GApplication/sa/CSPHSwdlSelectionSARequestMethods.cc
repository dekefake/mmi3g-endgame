/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHSwdlSelectionSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_0910b99c");
    void send() __asm__("FUN_0910b9d4");
};

void CSPHSwdlSelectionSARequest::send()
{
    doSend()->send();
}
