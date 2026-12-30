/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CHBSqlJobBackupEvent {
public:
    CHBEvent *doSend() const __asm__("FUN_083213fc");
    void send() const __asm__("FUN_08321434");
};

void CHBSqlJobBackupEvent::send() const
{
    doSend()->send();
}
