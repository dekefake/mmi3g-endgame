/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI20CContextElementsItemED1Ev=0x085e71e4 _ZN7CHBListI26CContextElementsDefinitionEC1Ev=0x085e7224 _ZN26CContextElementsDefinitionC1Ev=0x085e720c _ZN7CHBListI13SDisplayItem1E6appendERKS0_=0x085e7904 _ZN7CHBListI13SDisplayItem1E6insertEiiPKS0_=0x085e7804 _ZN7CHBListI13SDisplayItem2EC1Ev=0x085e793c _ZN13SDisplayItem2C1Ev=0x085e7920 _ZN7CHBListI13SDisplayItem3EC1Ev=0x085e80f8 _ZN13SDisplayItem3C1Ev=0x085e80dc _ZN7CHBListI13SDisplayItem4EC1Ev=0x085e817c _ZN13SDisplayItem4C1Ev=0x085e8160 _ZN7CHBListI13SDisplayItem5E4swapERS1_=0x085ec534 _ZN7CHBListI13SDisplayItem6E6appendERKS0_=0x085ec7b0 _ZN7CHBListI13SDisplayItem6E6insertEiiPKS0_=0x085ec640 _ZN7CHBListI13SDisplayItem7ED1Ev=0x085edad4 _ZN7CHBListI13SDisplayItem8E4swapERS1_=0x085edce4 _ZN7CHBListI13SDisplayItem9E6appendERKS0_=0x085edff0 _ZN7CHBListI13SDisplayItem9E6insertEiiPKS0_=0x085edef0 _ZN7CHBListI14SDisplayItem10EC1Ev=0x085ee300 _ZN14SDisplayItem10C1Ev=0x085ee2e4 _ZN7CHBListI14SDisplayItem11E4swapERS1_=0x085eec7c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CContextElementsItem {};

struct CContextElementsDefinition {
    CContextElementsDefinition();
};

struct SDisplayItem1 {};

struct SDisplayItem2 {
    SDisplayItem2();
};

struct SDisplayItem3 {
    SDisplayItem3();
};

struct SDisplayItem4 {
    SDisplayItem4();
};

struct SDisplayItem5 {};

struct SDisplayItem6 {};

struct SDisplayItem7 {};

struct SDisplayItem8 {};

struct SDisplayItem9 {};

struct SDisplayItem10 {
    SDisplayItem10();
};

struct SDisplayItem11 {};

extern template class CHBList<CContextElementsItem>;
extern template class CHBList<CContextElementsDefinition>;
extern template class CHBList<SDisplayItem1>;
extern template class CHBList<SDisplayItem2>;
extern template class CHBList<SDisplayItem3>;
extern template class CHBList<SDisplayItem4>;
extern template class CHBList<SDisplayItem5>;
extern template class CHBList<SDisplayItem6>;
extern template class CHBList<SDisplayItem7>;
extern template class CHBList<SDisplayItem8>;
extern template class CHBList<SDisplayItem9>;
extern template class CHBList<SDisplayItem10>;
extern template class CHBList<SDisplayItem11>;

template CHBList<CContextElementsItem>::~CHBList();
template CHBList<CContextElementsDefinition>::CHBList();
template void CHBList<SDisplayItem1>::append(const SDisplayItem1 &);
template CHBList<SDisplayItem2>::CHBList();
template CHBList<SDisplayItem3>::CHBList();
template CHBList<SDisplayItem4>::CHBList();
template void CHBList<SDisplayItem5>::swap(CHBList<SDisplayItem5> &);
template void CHBList<SDisplayItem6>::append(const SDisplayItem6 &);
template CHBList<SDisplayItem7>::~CHBList();
template void CHBList<SDisplayItem8>::swap(CHBList<SDisplayItem8> &);
template void CHBList<SDisplayItem9>::append(const SDisplayItem9 &);
template CHBList<SDisplayItem10>::CHBList();
template void CHBList<SDisplayItem11>::swap(CHBList<SDisplayItem11> &);
