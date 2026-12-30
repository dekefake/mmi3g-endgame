/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CConnectionLostEvent {
public:
    CHBEvent *doSend() __asm__("FUN_0853d444");
    void send() __asm__("FUN_0853d47c");
};

class CHddMgrEntry {
public:
    void construct() __asm__("FUN_0853d0c4");

    int m_0;
    int m_4;
};

void CHddMgrEntry::construct()
{
    m_0 = -1;
    m_4 = 0;
}

void CConnectionLostEvent::send()
{
    doSend()->send();
}
