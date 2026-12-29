/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIxEC1Ev=0x08787ffc _ZN7CHBListIxED1Ev=0x08788060 */
#include "CVCardExchangePresCtrl.h"

template <> CHBList<long long>::CHBList();
template <> CHBList<long long>::~CHBList();

void CVCardExchangePresCtrl::candidatesReceived()
{
    if (m_candidateView->state() == 2) {
        CHBList<long long> available;
        readIds(m_candidateView, available);
        removeIds(available, m_exportIds);
        startExport();
    }
}
