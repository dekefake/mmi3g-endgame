/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHBInterfaceWatchaSERKS_=0x080700e0 _ZN7CHBListI17CHBInterfaceWatchE6removeEii=0x08070a04 _ZN13SSwdlElement1aSERKS_=0x0868b7f0 _ZN7CHBListI13SSwdlElement1E6removeEii=0x0868b82c _ZN13SSwdlElement3aSERKS_=0x086c8e04 _ZN7CHBListI13SSwdlElement3E6removeEii=0x086c8e30 */
#include "CHBList.h"

struct CHBInterfaceWatch {
    CHBInterfaceWatch &operator=(const CHBInterfaceWatch &other);

    int m_data[3];
};

template void CHBList<CHBInterfaceWatch>::remove(int first, int last);

struct SSwdlElement1 {
    SSwdlElement1 &operator=(const SSwdlElement1 &other);

    int m_data[5];
};

template void CHBList<SSwdlElement1>::remove(int first, int last);

struct SSwdlElement3 {
    SSwdlElement3 &operator=(const SSwdlElement3 &other);

    int m_data[5];
};

template void CHBList<SSwdlElement3>::remove(int first, int last);
