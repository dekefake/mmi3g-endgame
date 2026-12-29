/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP17SPersistenceItem1E6removeEii=0x088f4e88 _ZN20SPersistenceElement1aSERKS_=0x08444368 _ZN7CHBListI20SPersistenceElement1E6removeEii=0x088fc4fc */
#include "CHBList.h"

class SPersistenceItem1;
template void CHBList<SPersistenceItem1 *>::remove(int first, int last);

struct SPersistenceElement1 {
    SPersistenceElement1 &operator=(const SPersistenceElement1 &other);
    char m_data[16];
};
template void CHBList<SPersistenceElement1>::remove(int first, int last);
