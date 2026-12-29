/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI24CPackageListenerListItemED1Ev=0x088dd25c _ZN7CHBListI9SCarItem1E6appendERKS0_=0x088dd50c _ZN7CHBListI9SCarItem1E6insertEiiPKS0_=0x088dd40c _ZN7CHBListI9SCarItem2EC1Ev=0x088dd574 _ZN9SCarItem2C1Ev=0x088dd560 _ZN7CHBListI9SCarItem3EC1Ev=0x088dec60 _ZN9SCarItem3C1Ev=0x088dec4c _ZN7CHBListI6SLayerEC1Ev=0x088e4b0c _ZN6SLayerC1Ev=0x088e4af4 _ZN7CHBListI9SCarItem4E6appendERKS0_=0x088e553c _ZN7CHBListI9SCarItem4E6insertEiiPKS0_=0x088e53cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CPackageListenerListItem {};

struct SCarItem1 {};

struct SCarItem2 {
    SCarItem2();
};

struct SCarItem3 {
    SCarItem3();
};

struct SLayer {
    SLayer();
};

struct SCarItem4 {};

extern template class CHBList<CPackageListenerListItem>;
extern template class CHBList<SCarItem1>;
extern template class CHBList<SCarItem2>;
extern template class CHBList<SCarItem3>;
extern template class CHBList<SLayer>;
extern template class CHBList<SCarItem4>;

template CHBList<CPackageListenerListItem>::~CHBList();
template void CHBList<SCarItem1>::append(const SCarItem1 &);
template CHBList<SCarItem2>::CHBList();
template CHBList<SCarItem3>::CHBList();
template CHBList<SLayer>::CHBList();
template void CHBList<SCarItem4>::append(const SCarItem4 &);
