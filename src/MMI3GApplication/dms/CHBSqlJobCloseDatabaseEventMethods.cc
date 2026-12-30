/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CHBSqlJobCloseDatabaseEvent {
public:
    CHBEvent *doSend() const __asm__("FUN_08320484");
    void send() const __asm__("FUN_083204bc");
};

void CHBSqlJobCloseDatabaseEvent::send() const
{
    doSend()->send();
}
