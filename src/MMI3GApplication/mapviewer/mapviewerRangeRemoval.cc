/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SMapviewerItemaSERKS_=0x0934e74c _ZN7CHBListI14SMapviewerItemE6removeEii=0x0934ec8c _ZN15SMapviewerItem2aSERKS_=0x0934ed04 _ZN7CHBListI15SMapviewerItem2E6removeEii=0x0934ed20 _ZN15SMapviewerItem3aSERKS_=0x093c4548 _ZN7CHBListI15SMapviewerItem3E6removeEii=0x093c45e0 */
#include "CHBList.h"

class SMapviewerItem {
public:
    SMapviewerItem &operator=(const SMapviewerItem &other);

    int m_data[2];
};

class SMapviewerItem2 {
public:
    SMapviewerItem2 &operator=(const SMapviewerItem2 &other);

    int m_data[2];
};

class SMapviewerItem3 {
public:
    SMapviewerItem3 &operator=(const SMapviewerItem3 &other);

    int m_data[2];
};

template void CHBList<SMapviewerItem>::remove(int first, int last);

template void CHBList<SMapviewerItem2>::remove(int first, int last);

template void CHBList<SMapviewerItem3>::remove(int first, int last);
