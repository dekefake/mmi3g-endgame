/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SDiagListResize1E7reserveEi=0x086f698c _ZN7CHBListI16SDiagListResize1E6resizeEiRKS0_=0x086f6a30 */
#include "CHBList.h"

struct SDiagListResize1 {
    SDiagListResize1 &operator=(const SDiagListResize1 &e) __asm__("FUN_086f5f9c");
    char m_d[16];
};
template <> void CHBList<SDiagListResize1>::reserve(int n);
template void CHBList<SDiagListResize1>::resize(int n, const SDiagListResize1 &fill);
