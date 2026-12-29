/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI11SVideoItem1E6appendERKS0_=0x0842a630 _ZN7CHBListI11SVideoItem1E6insertEiiPKS0_=0x0842a524 _ZN7CHBListI11SVideoItem2E6appendERKS0_=0x0842a908 _ZN7CHBListI11SVideoItem2E6insertEiiPKS0_=0x0842a79c _ZN7CHBListI11SVideoItem3E4swapERS1_=0x0842be74 _ZN7CHBListI11SVideoItem4E6appendERKS0_=0x0842c0fc _ZN7CHBListI11SVideoItem4E6insertEiiPKS0_=0x0842bf90 _ZN7CHBListI21CVideoFeatureListItemEC1Ev=0x0842c7fc _ZN21CVideoFeatureListItemC1Ev=0x0842c740 _ZN7CHBListI11SVideoItem5E4swapERS1_=0x0842d1a0 _ZN7CHBListI11SVideoItem6E6appendERKS0_=0x0842e7fc _ZN7CHBListI11SVideoItem6E6insertEiiPKS0_=0x0842e690 _ZN7CHBListI14CVideoWatchdogEC1Ev=0x084331c0 _ZN14CVideoWatchdogC1Ev=0x0842f0e8 _ZN7CHBListI20CVideoFocusStateItemEC1Ev=0x084334ac _ZN20CVideoFocusStateItemC1Ev=0x08433494 _ZN7CHBListI11SVideoItem7E4swapERS1_=0x084341e4 _ZN7CHBListI11SVideoItem8E6appendERKS0_=0x08435608 _ZN7CHBListI11SVideoItem8E6insertEiiPKS0_=0x0843549c _ZN7CHBListI11SVideoItem9E4swapERS1_=0x0847ac80 _ZN7CHBListI12SVideoItem10E4swapERS1_=0x0847d274 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SVideoItem1 {};

struct SVideoItem2 {};

struct SVideoItem3 {};

struct SVideoItem4 {};

struct CVideoFeatureListItem {
    CVideoFeatureListItem();
};

struct SVideoItem5 {};

struct SVideoItem6 {};

struct CVideoWatchdog {
    CVideoWatchdog();
};

struct CVideoFocusStateItem {
    CVideoFocusStateItem();
};

struct SVideoItem7 {};

struct SVideoItem8 {};

struct SVideoItem9 {};

struct SVideoItem10 {};

extern template class CHBList<SVideoItem1>;
extern template class CHBList<SVideoItem2>;
extern template class CHBList<SVideoItem3>;
extern template class CHBList<SVideoItem4>;
extern template class CHBList<CVideoFeatureListItem>;
extern template class CHBList<SVideoItem5>;
extern template class CHBList<SVideoItem6>;
extern template class CHBList<CVideoWatchdog>;
extern template class CHBList<CVideoFocusStateItem>;
extern template class CHBList<SVideoItem7>;
extern template class CHBList<SVideoItem8>;
extern template class CHBList<SVideoItem9>;
extern template class CHBList<SVideoItem10>;

template void CHBList<SVideoItem1>::append(const SVideoItem1 &);
template void CHBList<SVideoItem2>::append(const SVideoItem2 &);
template void CHBList<SVideoItem3>::swap(CHBList<SVideoItem3> &);
template void CHBList<SVideoItem4>::append(const SVideoItem4 &);
template CHBList<CVideoFeatureListItem>::CHBList();
template void CHBList<SVideoItem5>::swap(CHBList<SVideoItem5> &);
template void CHBList<SVideoItem6>::append(const SVideoItem6 &);
template CHBList<CVideoWatchdog>::CHBList();
template CHBList<CVideoFocusStateItem>::CHBList();
template void CHBList<SVideoItem7>::swap(CHBList<SVideoItem7> &);
template void CHBList<SVideoItem8>::append(const SVideoItem8 &);
template void CHBList<SVideoItem9>::swap(CHBList<SVideoItem9> &);
template void CHBList<SVideoItem10>::swap(CHBList<SVideoItem10> &);
