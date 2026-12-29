/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI12SAudioValue1E6removeEii=0x0807d240 */
#include "../object/CHBStreamList.h"

struct SAudioValue1 {
    SAudioValue1 &operator=(const SAudioValue1 &other) __asm__("FUN_0807cf60");

    int m_data[2];
};

template void CHBList<SAudioValue1>::remove(int first, int last);
