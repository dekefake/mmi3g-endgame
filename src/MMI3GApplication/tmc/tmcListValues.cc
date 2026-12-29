/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZeqRK10STmcValue1S1_=0x080f80d8 _Z12hbListEqualsI10STmcValue1EiPKT_S3_i=0x080e110c _ZeqI10STmcValue1EiRK7CHBListIT_ES5_=0x080e1184 _Z12hbListEqualsI10STmcValue2EiPKT_S3_i=0x080ed7e4 _ZeqI10STmcValue2EiRK7CHBListIT_ES5_=0x080ed85c */
#include "../object/CHBStreamList.h"

struct STmcValue1 {
    int m_data[5];
};

int operator==(const STmcValue1 &a, const STmcValue1 &b);

struct STmcValue2 {
    int m_data[1];
};

template <> int hbListEquals(const STmcValue2 *a, const STmcValue2 *b, int count);

template int hbListEquals(const STmcValue1 *a, const STmcValue1 *b, int count);
template int operator==(const CHBList<STmcValue1> &a, const CHBList<STmcValue1> &b);
template int operator==(const CHBList<STmcValue2> &a, const CHBList<STmcValue2> &b);
