/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI13CHddPartitionEC1Ev=0x0852c178 _ZN13CHddPartitionC1Ev=0x085392d8 _ZN7CHBListI17CHddPartitionInfoEC1Ev=0x0852c3f8 _ZN17CHddPartitionInfoC1Ev=0x08539b5c _ZN7CHBListI9SHddItem1E4swapERS1_=0x0852c550 _ZN7CHBListI9SHddItem2E4swapERS1_=0x0852c57c _ZN7CHBListI9SHddItem3E6appendERKS0_=0x08534264 _ZN7CHBListI9SHddItem3E6insertEiiPKS0_=0x085340f8 _ZN7CHBListI9SHddItem4E6appendERKS0_=0x085343ec _ZN7CHBListI9SHddItem4E6insertEiiPKS0_=0x08534280 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CHddPartition {
    CHddPartition();
};

struct CHddPartitionInfo {
    CHddPartitionInfo();
};

struct SHddItem1 {};

struct SHddItem2 {};

struct SHddItem3 {};

struct SHddItem4 {};

extern template class CHBList<CHddPartition>;
extern template class CHBList<CHddPartitionInfo>;
extern template class CHBList<SHddItem1>;
extern template class CHBList<SHddItem2>;
extern template class CHBList<SHddItem3>;
extern template class CHBList<SHddItem4>;

template CHBList<CHddPartition>::CHBList();
template CHBList<CHddPartitionInfo>::CHBList();
template void CHBList<SHddItem1>::swap(CHBList<SHddItem1> &);
template void CHBList<SHddItem2>::swap(CHBList<SHddItem2> &);
template void CHBList<SHddItem3>::append(const SHddItem3 &);
template void CHBList<SHddItem4>::append(const SHddItem4 &);
