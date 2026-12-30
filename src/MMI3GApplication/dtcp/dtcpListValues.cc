/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI11SDtcpValue1E6removeEii=0x084404fc _ZN7CHBListI11SDtcpValue2E6removeEii=0x08440574 */
#include "../object/CHBStreamList.h"

struct SDtcpValue1 {
    SDtcpValue1 &operator=(const SDtcpValue1 &other) __asm__("FUN_0843fe64");

    int m_data[2];
};

struct SDtcpValue2 {
    SDtcpValue2 &operator=(const SDtcpValue2 &other) __asm__("FUN_08440114");

    int m_data[2];
};

template void CHBList<SDtcpValue1>::remove(int first, int last);
template void CHBList<SDtcpValue2>::remove(int first, int last);
