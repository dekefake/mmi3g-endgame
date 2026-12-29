/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12STmcElement1aSERKS_=0x080fa66c _ZN7CHBListI12STmcElement1E6removeEii=0x080da270 */
#include "CHBList.h"

struct STmcElement1 {
    STmcElement1 &operator=(const STmcElement1 &other);
    char m_data[16];
};
template void CHBList<STmcElement1>::remove(int first, int last);
