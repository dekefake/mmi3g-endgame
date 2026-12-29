/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZeqRK10SMmeValue1S1_=0x08f7401c _Z12hbListEqualsI10SMmeValue1EiPKT_S3_i=0x08457850 _ZeqRK10SMmeValue2S1_=0x08f73fd4 _Z12hbListEqualsI10SMmeValue2EiPKT_S3_i=0x084578f4 _ZeqRK10SMmeValue3S1_=0x08f760a8 _Z12hbListEqualsI10SMmeValue3EiPKT_S3_i=0x08464d4c */
#include "../object/CHBStreamList.h"

struct SMmeValue1 {
    int m_data[6];
};

int operator==(const SMmeValue1 &a, const SMmeValue1 &b);

struct SMmeValue2 {
    int m_data[3];
};

int operator==(const SMmeValue2 &a, const SMmeValue2 &b);

struct SMmeValue3 {
    int m_data[6];
};

int operator==(const SMmeValue3 &a, const SMmeValue3 &b);

template int hbListEquals(const SMmeValue1 *a, const SMmeValue1 *b, int count);
template int hbListEquals(const SMmeValue2 *a, const SMmeValue2 *b, int count);
template int hbListEquals(const SMmeValue3 *a, const SMmeValue3 *b, int count);
