/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CWndClient=0x0957a808 _ZN10CWndClientC1Ev=0x085ab740 _ZN10CWndClientD0Ev=0x085ab81c _ZN10CWndClientD1Ev=0x085ab7b4 _ZN13CHBRefCountedC2Ev=0x08075388 _ZN13CHBRefCountedD2Ev=0x080753b4 _ZN18CTmcWndServiceBaseC2Ev=0x08d5e388 _ZN18CTmcWndServiceBaseD2Ev=0x08d5e3b4 _ZN16CTmcWndReplyBaseC2Ev=0x090717e8 _ZN16CTmcWndReplyBaseD2Ev=0x09071814 _ZdlPv=0x0807e414 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CTmcStringListC1Ev=0x080642b0 _ZN14CTmcStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN13CTmcEventListC1Ev=0x080dd394 _ZN13CTmcEventListD1Ev=0x080dd230 */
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
