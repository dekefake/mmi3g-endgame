/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SDiagElement1aSERKS_=0x086f5f9c _ZN7CHBListI13SDiagElement1E6removeEii=0x086f6c48 _ZN7CHBListIP10SDiagItem1E6removeEii=0x08fd751c */
#include "CHBList.h"

struct SDiagElement1 {
    SDiagElement1 &operator=(const SDiagElement1 &other);
    char m_data[16];
};
template void CHBList<SDiagElement1>::remove(int first, int last);

class SDiagItem1;
template void CHBList<SDiagItem1 *>::remove(int first, int last);
