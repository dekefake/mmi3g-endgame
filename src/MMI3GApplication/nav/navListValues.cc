/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZeqRK10SNavValue1S1_=0x080fe3c0 _Z12hbListEqualsI10SNavValue1EiPKT_S3_i=0x080fe44c _ZeqI10SNavValue1EiRK7CHBListIT_ES5_=0x080fe4c4 _Z12hbListEqualsI10SNavValue2EiPKT_S3_i=0x080ff264 _ZeqI10SNavValue2EiRK7CHBListIT_ES5_=0x080ff2dc _Z12hbListEqualsI10SNavValue3EiPKT_S3_i=0x080ff308 _ZeqI10SNavValue3EiRK7CHBListIT_ES5_=0x080ff37c _ZeqRK10SNavValue4S1_=0x0833ab2c _Z12hbListEqualsI10SNavValue4EiPKT_S3_i=0x08101678 _ZeqI10SNavValue4EiRK7CHBListIT_ES5_=0x081016f0 _ZeqRK10SNavValue5S1_=0x0833ce34 _Z12hbListEqualsI10SNavValue5EiPKT_S3_i=0x08141b60 _ZeqI10SNavValue5EiRK7CHBListIT_ES5_=0x08141bd8 _Z12hbListEqualsI10SNavValue6EiPKT_S3_i=0x08146e58 _ZeqI10SNavValue6EiRK7CHBListIT_ES5_=0x081481a8 _Z12hbListEqualsI10SNavValue7EiPKT_S3_i=0x081669e0 _ZeqI10SNavValue7EiRK7CHBListIT_ES5_=0x08166a34 _Z12hbListEqualsI10SNavValue8EiPKT_S3_i=0x08166a60 _ZeqI10SNavValue8EiRK7CHBListIT_ES5_=0x08166ab4 _ZeqRK10SNavValue9S1_=0x08d3174c _Z12hbListEqualsI10SNavValue9EiPKT_S3_i=0x08166ae0 _ZeqI10SNavValue9EiRK7CHBListIT_ES5_=0x08166b58 _Z12hbListEqualsI11SNavValue10EiPKT_S3_i=0x08166b84 _ZeqI11SNavValue10EiRK7CHBListIT_ES5_=0x08166c0c _ZeqRK11SNavValue11S1_=0x0833a618 _Z12hbListEqualsI11SNavValue11EiPKT_S3_i=0x0816fc54 _ZeqI11SNavValue11EiRK7CHBListIT_ES5_=0x0816fccc _ZeqRK11SNavValue12S1_=0x08336438 _Z12hbListEqualsI11SNavValue12EiPKT_S3_i=0x0816fcf8 _ZeqI11SNavValue12EiRK7CHBListIT_ES5_=0x0816fd70 _Z12hbListEqualsI11SNavValue13EiPKT_S3_i=0x0816fd9c _ZeqI11SNavValue13EiRK7CHBListIT_ES5_=0x0816fe10 _Z12hbListEqualsI11SNavValue14EiPKT_S3_i=0x081d7c90 _ZeqI11SNavValue14EiRK7CHBListIT_ES5_=0x081d7d04 _Z12hbListEqualsI11SNavValue15EiPKT_S3_i=0x083358e8 _ZeqI11SNavValue15EiRK7CHBListIT_ES5_=0x08335960 _Z12hbListEqualsI11SNavValue16EiPKT_S3_i=0x08335f20 _ZeqI11SNavValue16EiRK7CHBListIT_ES5_=0x08335f74 _ZeqRK11SNavValue17S1_=0x0833f4e8 _Z12hbListEqualsI11SNavValue17EiPKT_S3_i=0x0833efbc _ZeqI11SNavValue17EiRK7CHBListIT_ES5_=0x0833f034 _ZeqRK11SNavValue18S1_=0x0834094c _Z12hbListEqualsI11SNavValue18EiPKT_S3_i=0x08344798 _ZeqRK11SNavValue19S1_=0x085cf950 _Z12hbListEqualsI11SNavValue19EiPKT_S3_i=0x085cf124 _ZeqRK11SNavValue20S1_=0x085d05c8 _Z12hbListEqualsI11SNavValue20EiPKT_S3_i=0x085cffa8 _ZN7CHBListI11SNavValue21E6removeEii=0x08dbd578 */
#include "../object/CHBStreamList.h"

struct SNavValue1 {
    int m_data[3];
};

int operator==(const SNavValue1 &a, const SNavValue1 &b);

struct SNavValue2 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue2 *a, const SNavValue2 *b, int count);

struct SNavValue3 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue3 *a, const SNavValue3 *b, int count);

struct SNavValue4 {
    int m_data[13];
};

int operator==(const SNavValue4 &a, const SNavValue4 &b);

struct SNavValue5 {
    int m_data[17];
};

int operator==(const SNavValue5 &a, const SNavValue5 &b);

struct SNavValue6 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue6 *a, const SNavValue6 *b, int count);

struct SNavValue7 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue7 *a, const SNavValue7 *b, int count);

struct SNavValue8 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue8 *a, const SNavValue8 *b, int count);

struct SNavValue9 {
    int m_data[10];
};

int operator==(const SNavValue9 &a, const SNavValue9 &b);

struct SNavValue10 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue10 *a, const SNavValue10 *b, int count);

struct SNavValue11 {
    int m_data[3];
};

int operator==(const SNavValue11 &a, const SNavValue11 &b);

struct SNavValue12 {
    int m_data[18];
};

int operator==(const SNavValue12 &a, const SNavValue12 &b);

struct SNavValue13 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue13 *a, const SNavValue13 *b, int count);

struct SNavValue14 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue14 *a, const SNavValue14 *b, int count);

struct SNavValue15 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue15 *a, const SNavValue15 *b, int count);

struct SNavValue16 {
    int m_data[1];
};

template <> int hbListEquals(const SNavValue16 *a, const SNavValue16 *b, int count);

struct SNavValue17 {
    int m_data[29];
};

int operator==(const SNavValue17 &a, const SNavValue17 &b);

struct SNavValue18 {
    int m_data[5];
};

int operator==(const SNavValue18 &a, const SNavValue18 &b);

struct SNavValue19 {
    int m_data[29];
};

int operator==(const SNavValue19 &a, const SNavValue19 &b);

struct SNavValue20 {
    int m_data[5];
};

int operator==(const SNavValue20 &a, const SNavValue20 &b);

struct SNavValue21 {
    SNavValue21 &operator=(const SNavValue21 &other) __asm__("FUN_0868c070");

    int m_data[2];
};

template int hbListEquals(const SNavValue1 *a, const SNavValue1 *b, int count);
template int operator==(const CHBList<SNavValue1> &a, const CHBList<SNavValue1> &b);
template int operator==(const CHBList<SNavValue2> &a, const CHBList<SNavValue2> &b);
template int operator==(const CHBList<SNavValue3> &a, const CHBList<SNavValue3> &b);
template int hbListEquals(const SNavValue4 *a, const SNavValue4 *b, int count);
template int operator==(const CHBList<SNavValue4> &a, const CHBList<SNavValue4> &b);
template int hbListEquals(const SNavValue5 *a, const SNavValue5 *b, int count);
template int operator==(const CHBList<SNavValue5> &a, const CHBList<SNavValue5> &b);
template int operator==(const CHBList<SNavValue6> &a, const CHBList<SNavValue6> &b);
template int operator==(const CHBList<SNavValue7> &a, const CHBList<SNavValue7> &b);
template int operator==(const CHBList<SNavValue8> &a, const CHBList<SNavValue8> &b);
template int hbListEquals(const SNavValue9 *a, const SNavValue9 *b, int count);
template int operator==(const CHBList<SNavValue9> &a, const CHBList<SNavValue9> &b);
template int operator==(const CHBList<SNavValue10> &a, const CHBList<SNavValue10> &b);
template int hbListEquals(const SNavValue11 *a, const SNavValue11 *b, int count);
template int operator==(const CHBList<SNavValue11> &a, const CHBList<SNavValue11> &b);
template int hbListEquals(const SNavValue12 *a, const SNavValue12 *b, int count);
template int operator==(const CHBList<SNavValue12> &a, const CHBList<SNavValue12> &b);
template int operator==(const CHBList<SNavValue13> &a, const CHBList<SNavValue13> &b);
template int operator==(const CHBList<SNavValue14> &a, const CHBList<SNavValue14> &b);
template int operator==(const CHBList<SNavValue15> &a, const CHBList<SNavValue15> &b);
template int operator==(const CHBList<SNavValue16> &a, const CHBList<SNavValue16> &b);
template int hbListEquals(const SNavValue17 *a, const SNavValue17 *b, int count);
template int operator==(const CHBList<SNavValue17> &a, const CHBList<SNavValue17> &b);
template int hbListEquals(const SNavValue18 *a, const SNavValue18 *b, int count);
template int hbListEquals(const SNavValue19 *a, const SNavValue19 *b, int count);
template int hbListEquals(const SNavValue20 *a, const SNavValue20 *b, int count);
template void CHBList<SNavValue21>::remove(int first, int last);
