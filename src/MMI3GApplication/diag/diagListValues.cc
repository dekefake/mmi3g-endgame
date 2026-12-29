/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI11SDiagValue1E6removeEii=0x08fd7ac8 _ZN7CHBListI11SDiagValue2E6removeEii=0x08fd7db0 */
#include "../object/CHBStreamList.h"

struct SDiagValue1 {
    SDiagValue1 &operator=(const SDiagValue1 &other) __asm__("FUN_0807500c");

    int m_data[2];
};

struct SDiagValue2 {
    SDiagValue2 &operator=(const SDiagValue2 &other) __asm__("FUN_08fd7d94");

    int m_data[2];
};

template void CHBList<SDiagValue1>::remove(int first, int last);
template void CHBList<SDiagValue2>::remove(int first, int last);
