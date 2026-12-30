/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHSoundSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_090fc2f4");
    void send() __asm__("FUN_090fc32c");
};

void CSPHSoundSARequest::send()
{
    doSend()->send();
}
