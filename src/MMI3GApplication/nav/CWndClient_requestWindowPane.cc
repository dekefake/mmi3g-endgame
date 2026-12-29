/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CTmcEventListC1Ev=0x080dd394 _ZN13CTmcEventListD1Ev=0x080dd230 */
#include "CWndClient.h"

void CWndClient::requestWindowPane(const int &windowSize, const int &offset, const int &msgId, const int &windowId)
{
    m_windowSize = windowSize;
    m_windowId = windowId;
    int busy = m_busy;
    if (busy) {
        updateBusy();
    } else {
        CTmcEventList events;
        responseWindowPane(events, 0, 0, windowId, 0);
        __asm__("" : : "r"(this));
    }
}
