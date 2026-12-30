/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Z12hbListEqualsI12SMediaValue1EiPKT_S3_i=0x08467f24 _ZeqI12SMediaValue1EiRK7CHBListIT_ES5_=0x08467f9c */
#include "../object/CHBStreamList.h"

struct SMediaValue1 {
    int m_data[1];
};

template <> int hbListEquals(const SMediaValue1 *a, const SMediaValue1 *b, int count);

template int operator==(const CHBList<SMediaValue1> &a, const CHBList<SMediaValue1> &b);
