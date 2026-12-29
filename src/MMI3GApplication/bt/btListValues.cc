/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Z12hbListEqualsI9SBtValue1EiPKT_S3_i=0x084d3d7c _ZeqI9SBtValue1EiRK7CHBListIT_ES5_=0x084d3dd0 _ZN7CHBListI9SBtValue2E6removeEii=0x08f60c90 _ZeqRK9SBtValue3S1_=0x08f6d26c _Z12hbListEqualsI9SBtValue3EiPKT_S3_i=0x08f6df30 _ZeqRK9SBtValue4S1_=0x08f6ec6c _Z12hbListEqualsI9SBtValue4EiPKT_S3_i=0x08fb09cc */
#include "../object/CHBStreamList.h"

struct SBtValue1 {
    int m_data[1];
};

template <> int hbListEquals(const SBtValue1 *a, const SBtValue1 *b, int count);

struct SBtValue2 {
    SBtValue2 &operator=(const SBtValue2 &other) __asm__("FUN_08f6093c");

    int m_data[2];
};

struct SBtValue3 {
    int m_data[3];
};

int operator==(const SBtValue3 &a, const SBtValue3 &b);

struct SBtValue4 {
    int m_data[7];
};

int operator==(const SBtValue4 &a, const SBtValue4 &b);

template int operator==(const CHBList<SBtValue1> &a, const CHBList<SBtValue1> &b);
template void CHBList<SBtValue2>::remove(int first, int last);
template int hbListEquals(const SBtValue3 *a, const SBtValue3 *b, int count);
template int hbListEquals(const SBtValue4 *a, const SBtValue4 *b, int count);
