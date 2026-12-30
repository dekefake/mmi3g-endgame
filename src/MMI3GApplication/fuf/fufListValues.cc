/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI10SFufValue1E6removeEii=0x08e6f8e4 */
#include "../object/CHBStreamList.h"

struct SFufValue1 {
    SFufValue1 &operator=(const SFufValue1 &other) __asm__("FUN_08e6f8c8");

    int m_data[2];
};

template void CHBList<SFufValue1>::remove(int first, int last);
