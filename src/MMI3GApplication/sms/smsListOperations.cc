/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI11SSmsRecord1EixEi=0x08963310 _ZN12SSmsElement1aSERKS_=0x08963d04 _ZN7CHBListI12SSmsElement1E6removeEii=0x08963d34 _ZNK7CHBListI11SSmsRecord2EixEi=0x0896b49c */
#include "CHBList.h"

struct SSmsRecord1 {
    char m_data[44];
};
template SSmsRecord1 &CHBList<SSmsRecord1>::operator[](int i);

struct SSmsElement1 {
    SSmsElement1 &operator=(const SSmsElement1 &other);
    char m_data[16];
};
template void CHBList<SSmsElement1>::remove(int first, int last);

struct SSmsRecord2 {
    char m_data[16];
};
template const SSmsRecord2 &CHBList<SSmsRecord2>::operator[](int i) const;
