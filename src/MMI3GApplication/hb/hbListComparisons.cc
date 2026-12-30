/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Z12hbListEqualsI10SHbRecord1EiPKT_S3_i=0x0870ce94 _ZeqI10SHbRecord1EiRK7CHBListIT_ES5_=0x0870cf0c _Z12hbListEqualsI10SHbRecord2EiPKT_S3_i=0x0870cf38 _ZeqI10SHbRecord2EiRK7CHBListIT_ES5_=0x0870cfb0 */
#include "../object/CHBListOps.h"

struct SHbRecord1 {
    int m_value;
};
template <> int hbListEquals<SHbRecord1>(const SHbRecord1 *a, const SHbRecord1 *b, int count);
template int operator==<SHbRecord1>(const CHBList<SHbRecord1> &a, const CHBList<SHbRecord1> &b);

struct SHbRecord2 {
    int m_value;
};
template <> int hbListEquals<SHbRecord2>(const SHbRecord2 *a, const SHbRecord2 *b, int count);
template int operator==<SHbRecord2>(const CHBList<SHbRecord2> &a, const CHBList<SHbRecord2> &b);
