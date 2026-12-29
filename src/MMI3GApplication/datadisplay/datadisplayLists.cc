/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI13CDisplayOrderEC1Ev=0x088bc9f4 _ZN13CDisplayOrderC1Ev=0x088bc9e0 _ZN7CHBListI8CDDOrderE6appendERKS0_=0x088bfb9c _ZN7CHBListI8CDDOrderE6insertEiiPKS0_=0x088bfa40 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CDisplayOrder {
    CDisplayOrder();
};

struct CDDOrder {};

extern template class CHBList<CDisplayOrder>;
extern template class CHBList<CDDOrder>;

template CHBList<CDisplayOrder>::CHBList();
template void CHBList<CDDOrder>::append(const CDDOrder &);
