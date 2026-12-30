/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb */
/* asmtree-syms: _ZN15CLwtRankingListIiE6insertERKiRKj=0x08f10330 _ZN15CLwtRankingListIiE5clearEv=0x08f12cd4 _ZN15CLwtRankingListIiEC1Ev=0x08f12ce8 _ZNK15CLwtRankingListI18SLwtRankedLocationE9getAmountEv=0x08f1081c _ZN15CLwtRankingListI18SLwtRankedLocationE6insertERKS0_RKj=0x08f10848 _ZN15CLwtRankingListI18SLwtRankedLocationEC1Ev=0x08f142e4 _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN15CLwtRankingListI18SLwtRankedLocationE5clearEv=0x08f10d7a memcpy=0x08049910 */
#include "CLwtBestMatchInstance.h"

template <> void CLwtRankingList<int>::clear()
{
    m_amount = 0;
}

template int CLwtRankingList<int>::insert(const int &value, const unsigned &cost);
template CLwtRankingList<int>::CLwtRankingList();
template int CLwtRankingList<SLwtRankedLocation>::insert(const SLwtRankedLocation &value, const unsigned &cost);
template CLwtRankingList<SLwtRankedLocation>::CLwtRankingList();

template <> int CLwtRankingList<SLwtRankedLocation>::getAmount() const
{
    return m_amount;
}
