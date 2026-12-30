/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CSPHTunerAnnouncementSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_09118264");
    void send() __asm__("FUN_0911829c");
};

void CSPHTunerAnnouncementSARequest::send()
{
    doSend()->send();
}
