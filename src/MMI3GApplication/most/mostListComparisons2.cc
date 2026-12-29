/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Z12hbListEqualsI12SMostRecord1EiPKT_S3_i=0x0870cb60 _ZeqI12SMostRecord1EiRK7CHBListIT_ES5_=0x0870cbd8 _Z12hbListEqualsI12SMostRecord2EiPKT_S3_i=0x0870cc04 _ZeqI12SMostRecord2EiRK7CHBListIT_ES5_=0x0870cc7c _Z12hbListEqualsI12SMostRecord3EiPKT_S3_i=0x0870cca8 _ZeqI12SMostRecord3EiRK7CHBListIT_ES5_=0x0870cd20 _Z12hbListEqualsI12SMostRecord4EiPKT_S3_i=0x0870cd4c _ZeqI12SMostRecord4EiRK7CHBListIT_ES5_=0x0870cdc4 _Z12hbListEqualsI12SMostRecord5EiPKT_S3_i=0x0870cdf0 _ZeqI12SMostRecord5EiRK7CHBListIT_ES5_=0x0870ce68 */
#include "../object/CHBListOps.h"

struct SMostRecord1 {
    int m_value;
};
template <> int hbListEquals<SMostRecord1>(const SMostRecord1 *a, const SMostRecord1 *b, int count);
template int operator==<SMostRecord1>(const CHBList<SMostRecord1> &a, const CHBList<SMostRecord1> &b);

struct SMostRecord2 {
    int m_value;
};
template <> int hbListEquals<SMostRecord2>(const SMostRecord2 *a, const SMostRecord2 *b, int count);
template int operator==<SMostRecord2>(const CHBList<SMostRecord2> &a, const CHBList<SMostRecord2> &b);

struct SMostRecord3 {
    int m_value;
};
template <> int hbListEquals<SMostRecord3>(const SMostRecord3 *a, const SMostRecord3 *b, int count);
template int operator==<SMostRecord3>(const CHBList<SMostRecord3> &a, const CHBList<SMostRecord3> &b);

struct SMostRecord4 {
    int m_value;
};
template <> int hbListEquals<SMostRecord4>(const SMostRecord4 *a, const SMostRecord4 *b, int count);
template int operator==<SMostRecord4>(const CHBList<SMostRecord4> &a, const CHBList<SMostRecord4> &b);

struct SMostRecord5 {
    int m_value;
};
template <> int hbListEquals<SMostRecord5>(const SMostRecord5 *a, const SMostRecord5 *b, int count);
template int operator==<SMostRecord5>(const CHBList<SMostRecord5> &a, const CHBList<SMostRecord5> &b);
