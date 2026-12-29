/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI11SSwdlValue1E6removeEii=0x086a2c10 _ZeqRK11SSwdlValue2S1_=0x08609cf4 _Z12hbListEqualsI11SSwdlValue2EiPKT_S3_i=0x086c5f2c */
#include "../object/CHBStreamList.h"

struct SSwdlValue1 {
    SSwdlValue1 &operator=(const SSwdlValue1 &other) __asm__("FUN_0861dab8");

    int m_data[2];
};

struct SSwdlValue2 {
    int m_data[3];
};

int operator==(const SSwdlValue2 &a, const SSwdlValue2 &b);

template void CHBList<SSwdlValue1>::remove(int first, int last);
template int hbListEquals(const SSwdlValue2 *a, const SSwdlValue2 *b, int count);
