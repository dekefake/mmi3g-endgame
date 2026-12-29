/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI11SIOCRequestEC1Ev=0x08905b54 _ZN11SIOCRequestC1Ev=0x09078d98 _ZN7CHBListI9SEngItem1E6appendERKS0_=0x08906850 _ZN7CHBListI9SEngItem1E6insertEiiPKS0_=0x089066e4 _ZN7CHBListI9SEngItem2E4swapERS1_=0x08928300 _ZN7CHBListI9SEngItem3E4swapERS1_=0x0892832c _ZN7CHBListI9SEngItem4EC1Ev=0x089539a0 _ZN9SEngItem4C1Ev=0x08921bc8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SIOCRequest {
    SIOCRequest();
};

struct SEngItem1 {};

struct SEngItem2 {};

struct SEngItem3 {};

struct SEngItem4 {
    SEngItem4();
};

extern template class CHBList<SIOCRequest>;
extern template class CHBList<SEngItem1>;
extern template class CHBList<SEngItem2>;
extern template class CHBList<SEngItem3>;
extern template class CHBList<SEngItem4>;

template CHBList<SIOCRequest>::CHBList();
template void CHBList<SEngItem1>::append(const SEngItem1 &);
template void CHBList<SEngItem2>::swap(CHBList<SEngItem2> &);
template void CHBList<SEngItem3>::swap(CHBList<SEngItem3> &);
template CHBList<SEngItem4>::CHBList();
