/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18STelephonyElement1aSERKS_=0x0907b8f4 _ZN7CHBListI18STelephonyElement1E6removeEii=0x08996cc8 _ZN7CHBListIP15STelephonyItem1E6removeEii=0x0899fce4 */
#include "CHBList.h"

struct STelephonyElement1 {
    STelephonyElement1 &operator=(const STelephonyElement1 &other);
    char m_data[32];
};
template void CHBList<STelephonyElement1>::remove(int first, int last);

class STelephonyItem1;
template void CHBList<STelephonyItem1 *>::remove(int first, int last);
