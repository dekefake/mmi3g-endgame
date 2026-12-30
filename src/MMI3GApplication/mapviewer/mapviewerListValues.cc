/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN7CHBListI16SMapviewerValue1E6removeEii=0x08053198 _Z12hbListEqualsI16SMapviewerValue2EiPKT_S3_i=0x08111d34 _ZeqI16SMapviewerValue2EiRK7CHBListIT_ES5_=0x08111dac _ZN7CHBListI16SMapviewerValue3E6removeEii=0x081158a0 _ZeqRK16SMapviewerValue4S1_=0x08d66d38 _Z12hbListEqualsI16SMapviewerValue4EiPKT_S3_i=0x0855d198 _ZeqRK16SMapviewerValue5S1_=0x08d3189c _Z12hbListEqualsI16SMapviewerValue5EiPKT_S3_i=0x08d23f40 _ZeqI16SMapviewerValue5EiRK7CHBListIT_ES5_=0x08d23fb8 _ZeqRK16SMapviewerValue6S1_=0x081b029c _Z12hbListEqualsI16SMapviewerValue6EiPKT_S3_i=0x08d290c8 _ZeqI16SMapviewerValue6EiRK7CHBListIT_ES5_=0x08d29140 _ZeqRK16SMapviewerValue7S1_=0x08d30dae _Z12hbListEqualsI16SMapviewerValue7EiPKT_S3_i=0x08d29a7c _ZeqI16SMapviewerValue7EiRK7CHBListIT_ES5_=0x08d29af4 _ZeqRK16SMapviewerValue8S1_=0x08d31294 _Z12hbListEqualsI16SMapviewerValue8EiPKT_S3_i=0x08d29b20 _ZeqI16SMapviewerValue8EiRK7CHBListIT_ES5_=0x08d29b98 _ZeqRK16SMapviewerValue9S1_=0x08d3140c _Z12hbListEqualsI16SMapviewerValue9EiPKT_S3_i=0x08d31ea8 _ZeqI16SMapviewerValue9EiRK7CHBListIT_ES5_=0x08d31f20 _ZN7CHBListI17SMapviewerValue10E6removeEii=0x08d5ccf4 _Z12hbListEqualsI17SMapviewerValue11EiPKT_S3_i=0x08d67698 _ZeqI17SMapviewerValue11EiRK7CHBListIT_ES5_=0x08d67700 */
#include "../object/CHBStreamList.h"

struct SMapviewerValue1 {
    SMapviewerValue1 &operator=(const SMapviewerValue1 &other) __asm__("FUN_0805317c");

    int m_data[2];
};

struct SMapviewerValue2 {
    int m_data[1];
};

template <> int hbListEquals(const SMapviewerValue2 *a, const SMapviewerValue2 *b, int count);

struct SMapviewerValue3 {
    SMapviewerValue3 &operator=(const SMapviewerValue3 &other) __asm__("FUN_08110c44");

    int m_data[2];
};

struct SMapviewerValue4 {
    int m_data[5];
};

int operator==(const SMapviewerValue4 &a, const SMapviewerValue4 &b);

struct SMapviewerValue5 {
    int m_data[12];
};

int operator==(const SMapviewerValue5 &a, const SMapviewerValue5 &b);

struct SMapviewerValue6 {
    int m_data[5];
};

int operator==(const SMapviewerValue6 &a, const SMapviewerValue6 &b);

struct SMapviewerValue7 {
    int m_data[6];
};

int operator==(const SMapviewerValue7 &a, const SMapviewerValue7 &b);

struct SMapviewerValue8 {
    int m_data[5];
};

int operator==(const SMapviewerValue8 &a, const SMapviewerValue8 &b);

struct SMapviewerValue9 {
    int m_data[22];
};

int operator==(const SMapviewerValue9 &a, const SMapviewerValue9 &b);

struct SMapviewerValue10 {
    SMapviewerValue10 &operator=(const SMapviewerValue10 &other) __asm__("FUN_08d5c970");

    int m_data[2];
};

struct SMapviewerValue11 {
    int m_data[1];
};

template <> int hbListEquals(const SMapviewerValue11 *a, const SMapviewerValue11 *b, int count);

template void CHBList<SMapviewerValue1>::remove(int first, int last);
template int operator==(const CHBList<SMapviewerValue2> &a, const CHBList<SMapviewerValue2> &b);
template void CHBList<SMapviewerValue3>::remove(int first, int last);
template int hbListEquals(const SMapviewerValue4 *a, const SMapviewerValue4 *b, int count);
template int hbListEquals(const SMapviewerValue5 *a, const SMapviewerValue5 *b, int count);
template int operator==(const CHBList<SMapviewerValue5> &a, const CHBList<SMapviewerValue5> &b);
template int hbListEquals(const SMapviewerValue6 *a, const SMapviewerValue6 *b, int count);
template int operator==(const CHBList<SMapviewerValue6> &a, const CHBList<SMapviewerValue6> &b);
template int hbListEquals(const SMapviewerValue7 *a, const SMapviewerValue7 *b, int count);
template int operator==(const CHBList<SMapviewerValue7> &a, const CHBList<SMapviewerValue7> &b);
template int hbListEquals(const SMapviewerValue8 *a, const SMapviewerValue8 *b, int count);
template int operator==(const CHBList<SMapviewerValue8> &a, const CHBList<SMapviewerValue8> &b);
template int hbListEquals(const SMapviewerValue9 *a, const SMapviewerValue9 *b, int count);
template int operator==(const CHBList<SMapviewerValue9> &a, const CHBList<SMapviewerValue9> &b);
template void CHBList<SMapviewerValue10>::remove(int first, int last);
template int operator==(const CHBList<SMapviewerValue11> &a, const CHBList<SMapviewerValue11> &b);
