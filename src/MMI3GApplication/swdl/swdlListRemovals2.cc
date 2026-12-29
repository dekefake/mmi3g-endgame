/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP10SSwdlItem1E6removeEii=0x0858b428 _ZN13SSwdlElement1aSERKS_=0x080b1208 _ZN7CHBListI13SSwdlElement1E6removeEii=0x0858b488 _ZN7CHBListIP10SSwdlItem2E6removeEii=0x0861e284 _ZN13SSwdlElement2aSERKS_=0x0860cf8c _ZN7CHBListI13SSwdlElement2E6removeEii=0x0868b228 _ZN13SSwdlElement3aSERKS_=0x086ec9f8 _ZN7CHBListI13SSwdlElement3E6removeEii=0x086ece34 */
#include "CHBList.h"

class SSwdlItem1;
template void CHBList<SSwdlItem1 *>::remove(int first, int last);

struct SSwdlElement1 {
    SSwdlElement1 &operator=(const SSwdlElement1 &other);
    char m_data[16];
};
template void CHBList<SSwdlElement1>::remove(int first, int last);

class SSwdlItem2;
template void CHBList<SSwdlItem2 *>::remove(int first, int last);

struct SSwdlElement2 {
    SSwdlElement2 &operator=(const SSwdlElement2 &other);
    char m_data[16];
};
template void CHBList<SSwdlElement2>::remove(int first, int last);

struct SSwdlElement3 {
    SSwdlElement3 &operator=(const SSwdlElement3 &other);
    char m_data[16];
};
template void CHBList<SSwdlElement3>::remove(int first, int last);
