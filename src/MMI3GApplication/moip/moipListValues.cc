/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI11SMoipValue1E6removeEii=0x08185584 _ZN7CHBListI11SMoipValue2E6removeEii=0x08185ab8 */
#include "../object/CHBStreamList.h"

struct SMoipValue1 {
    SMoipValue1 &operator=(const SMoipValue1 &other) __asm__("FUN_081854ec");

    int m_data[2];
};

struct SMoipValue2 {
    SMoipValue2 &operator=(const SMoipValue2 &other) __asm__("FUN_08185a9c");

    int m_data[2];
};

template void CHBList<SMoipValue1>::remove(int first, int last);
template void CHBList<SMoipValue2>::remove(int first, int last);
