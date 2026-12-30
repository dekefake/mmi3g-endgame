/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12STmcElement1aSERKS_=0x080de214 _ZN7CHBListI12STmcElement1E6removeEii=0x080de244 _ZN12STmcElement2aSERKS_=0x080e0ed0 _ZN7CHBListI12STmcElement2E6removeEii=0x080e0efc */
#include "CHBList.h"

struct STmcElement1 {
    STmcElement1 &operator=(const STmcElement1 &other);

    int m_data[11];
};

template void CHBList<STmcElement1>::remove(int first, int last);

struct STmcElement2 {
    STmcElement2 &operator=(const STmcElement2 &other);

    int m_data[6];
};

template void CHBList<STmcElement2>::remove(int first, int last);
