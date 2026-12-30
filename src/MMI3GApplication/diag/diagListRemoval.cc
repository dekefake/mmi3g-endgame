/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SDiagElement1aSERKS_=0x08fd5ca4 _ZN7CHBListI13SDiagElement1E6removeEii=0x08fd6a00 _ZN13SDiagElement2aSERKS_=0x08fd82bc _ZN7CHBListI13SDiagElement2E6removeEii=0x08fd82ec */
#include "CHBList.h"

struct SDiagElement1 {
    SDiagElement1 &operator=(const SDiagElement1 &other);

    int m_data[6];
};

template void CHBList<SDiagElement1>::remove(int first, int last);

struct SDiagElement2 {
    SDiagElement2 &operator=(const SDiagElement2 &other);

    int m_data[5];
};

template void CHBList<SDiagElement2>::remove(int first, int last);
