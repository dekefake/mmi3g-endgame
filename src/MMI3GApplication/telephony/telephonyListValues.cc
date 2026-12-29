/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZeqRK16STelephonyValue1S1_=0x08f7dfb4 _Z12hbListEqualsI16STelephonyValue1EiPKT_S3_i=0x08f7e39c */
#include "../object/CHBStreamList.h"

struct STelephonyValue1 {
    int m_data[7];
};

int operator==(const STelephonyValue1 &a, const STelephonyValue1 &b);

template int hbListEquals(const STelephonyValue1 *a, const STelephonyValue1 *b, int count);
