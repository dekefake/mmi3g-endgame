/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

class CGTmcMsgQueueManager {
public:
    void readNewMsgs() __asm__("FUN_080ea148");
    void vf08() __asm__("FUN_080eaa84");

private:
    int m_0[17];
    CHBTimer m_68;
};

void CGTmcMsgQueueManager::vf08()
{
    m_68.stop();
    readNewMsgs();
}
