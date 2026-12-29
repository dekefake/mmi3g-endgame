/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI9ExtMed7E9EC1Ev=0x0839b27c _ZN9ExtMed7E9C1Ev=0x0839b20c _ZN7CHBListI16CGfPointListItemED1Ev=0x083c1cf4 _ZN7CHBListI13SBrowserItem1E6appendERKS0_=0x083c36e4 _ZN7CHBListI13SBrowserItem1E6insertEiiPKS0_=0x083c35cc _ZN7CHBListI13SBrowserItem2E6appendERKS0_=0x083c59f4 _ZN7CHBListI13SBrowserItem2E6insertEiiPKS0_=0x083c5888 _ZN7CHBListI20CHBSmartSharedMemRefE6appendERKS0_=0x083c6e4c _ZN7CHBListI20CHBSmartSharedMemRefE6insertEiiPKS0_=0x083c6cf0 _ZN7CHBListI13SBrowserItem3E6appendERKS0_=0x08822e34 _ZN7CHBListI13SBrowserItem3E6insertEiiPKS0_=0x08822cc8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct ExtMed7E9 {
    ExtMed7E9();
};

struct CGfPointListItem {};

struct SBrowserItem1 {};

struct SBrowserItem2 {};

struct CHBSmartSharedMemRef {};

struct SBrowserItem3 {};

extern template class CHBList<ExtMed7E9>;
extern template class CHBList<CGfPointListItem>;
extern template class CHBList<SBrowserItem1>;
extern template class CHBList<SBrowserItem2>;
extern template class CHBList<CHBSmartSharedMemRef>;
extern template class CHBList<SBrowserItem3>;

template CHBList<ExtMed7E9>::CHBList();
template CHBList<CGfPointListItem>::~CHBList();
template void CHBList<SBrowserItem1>::append(const SBrowserItem1 &);
template void CHBList<SBrowserItem2>::append(const SBrowserItem2 &);
template void CHBList<CHBSmartSharedMemRef>::append(const CHBSmartSharedMemRef &);
template void CHBList<SBrowserItem3>::append(const SBrowserItem3 &);
