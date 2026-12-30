/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CDriveLoaderMessage {
public:
    CHBEvent *doPost() __asm__("FUN_083d0018");
    void send() __asm__("FUN_083d0050");
};

void CDriveLoaderMessage::send()
{
    doPost()->send();
}
