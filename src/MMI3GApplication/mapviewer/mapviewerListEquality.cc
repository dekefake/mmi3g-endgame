/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Z12hbListEqualsI14SMapviewerItemEiPKT_S3_i=0x092839b4 _ZeqI14SMapviewerItemEiRK7CHBListIT_ES5_=0x09283a3c _Z12hbListEqualsI15SMapviewerItem2EiPKT_S3_i=0x0928450c _ZeqI15SMapviewerItem2EiRK7CHBListIT_ES5_=0x09284584 _Z12hbListEqualsI15SMapviewerItem3EiPKT_S3_i=0x09347860 _ZeqI15SMapviewerItem3EiRK7CHBListIT_ES5_=0x093478c0 */
#include "../object/CHBStreamList.h"

class SMapviewerItem {
public:
    int m_data[1];
};

class SMapviewerItem2 {
public:
    int m_data[1];
};

class SMapviewerItem3 {
public:
    int m_data[1];
};

template <> int hbListEquals(const SMapviewerItem *a, const SMapviewerItem *b, int count);
template <> int hbListEquals(const SMapviewerItem2 *a, const SMapviewerItem2 *b, int count);
template <> int hbListEquals(const SMapviewerItem3 *a, const SMapviewerItem3 *b, int count);

template int operator==(const CHBList<SMapviewerItem> &a, const CHBList<SMapviewerItem> &b);

template int operator==(const CHBList<SMapviewerItem2> &a, const CHBList<SMapviewerItem2> &b);

template int operator==(const CHBList<SMapviewerItem3> &a, const CHBList<SMapviewerItem3> &b);
