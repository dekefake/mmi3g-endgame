/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SMmeElement2aSERKS_=0x083f1728 _ZN7CHBListI12SMmeElement2E6removeEii=0x083f177c _ZN12SMmeElement4aSERKS_=0x0918c490 _ZN7CHBListI12SMmeElement4E6removeEii=0x0876f8b8 _ZN12SMmeElement5aSERKS_=0x087d7f50 _ZN7CHBListI12SMmeElement5E6removeEii=0x087d8094 */
#include "CHBList.h"

struct SMmeElement2 {
    SMmeElement2 &operator=(const SMmeElement2 &other);

    int m_data[23];
};

template void CHBList<SMmeElement2>::remove(int first, int last);

struct SMmeElement4 {
    SMmeElement4 &operator=(const SMmeElement4 &other);

    int m_data[14];
};

template void CHBList<SMmeElement4>::remove(int first, int last);

struct SMmeElement5 {
    SMmeElement5 &operator=(const SMmeElement5 &other);

    int m_data[5];
};

template void CHBList<SMmeElement5>::remove(int first, int last);
