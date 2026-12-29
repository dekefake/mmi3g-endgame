/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN7CHBListI11SMostValue1E6removeEii=0x08064d9c _ZN7CHBListI11SMostValue2E6removeEii=0x080681e0 _ZN7CHBListI11SMostValue3E6removeEii=0x080689f4 _Z12hbListEqualsI11SMostValue4EiPKT_S3_i=0x08089570 _ZeqI11SMostValue4EiRK7CHBListIT_ES5_=0x08089808 _ZN7CHBListI11SMostValue5E6removeEii=0x0808fdbc _ZN7CHBListI11SMostValue6E6removeEii=0x08097358 _ZN7CHBListI11SMostValue7E6removeEii=0x081abee8 _ZN7CHBListI11SMostValue8E6removeEii=0x08c5a218 _ZN7CHBListI11SMostValue9E6removeEii=0x08c644d0 _ZN7CHBListI12SMostValue10E6removeEii=0x08c68b8c _ZN7CHBListI12SMostValue11E6removeEii=0x08c69ca4 _ZN7CHBListI12SMostValue12E6removeEii=0x08c6b01c _ZN7CHBListI12SMostValue13E6removeEii=0x08c6cde0 _ZN7CHBListI12SMostValue14E6removeEii=0x08c7e304 _ZN7CHBListI12SMostValue15E6removeEii=0x08c7ec8c _ZN7CHBListI12SMostValue16E6removeEii=0x08c7fcdc _ZN7CHBListI12SMostValue17E6removeEii=0x08c818f4 _ZN7CHBListI12SMostValue18E6removeEii=0x08c82c74 */
#include "../object/CHBStreamList.h"

struct SMostValue1 {
    SMostValue1 &operator=(const SMostValue1 &other) __asm__("FUN_08064d70");

    int m_data[2];
};

struct SMostValue2 {
    SMostValue2 &operator=(const SMostValue2 &other) __asm__("FUN_08067e88");

    int m_data[2];
};

struct SMostValue3 {
    SMostValue3 &operator=(const SMostValue3 &other) __asm__("FUN_080689d8");

    int m_data[2];
};

struct SMostValue4 {
    int m_data[1];
};

template <> int hbListEquals(const SMostValue4 *a, const SMostValue4 *b, int count);

struct SMostValue5 {
    SMostValue5 &operator=(const SMostValue5 &other) __asm__("FUN_0808ea4e");

    int m_data[2];
};

struct SMostValue6 {
    SMostValue6 &operator=(const SMostValue6 &other) __asm__("FUN_0809733c");

    int m_data[2];
};

struct SMostValue7 {
    SMostValue7 &operator=(const SMostValue7 &other) __asm__("FUN_081abecc");

    int m_data[2];
};

struct SMostValue8 {
    SMostValue8 &operator=(const SMostValue8 &other) __asm__("FUN_08c5a1fc");

    int m_data[2];
};

struct SMostValue9 {
    SMostValue9 &operator=(const SMostValue9 &other) __asm__("FUN_08c644b4");

    int m_data[2];
};

struct SMostValue10 {
    SMostValue10 &operator=(const SMostValue10 &other) __asm__("FUN_08c68184");

    int m_data[2];
};

struct SMostValue11 {
    SMostValue11 &operator=(const SMostValue11 &other) __asm__("FUN_08c69c88");

    int m_data[2];
};

struct SMostValue12 {
    SMostValue12 &operator=(const SMostValue12 &other) __asm__("FUN_08c6b000");

    int m_data[2];
};

struct SMostValue13 {
    SMostValue13 &operator=(const SMostValue13 &other) __asm__("FUN_08c6caa0");

    int m_data[2];
};

struct SMostValue14 {
    SMostValue14 &operator=(const SMostValue14 &other) __asm__("FUN_08c7e2e8");

    int m_data[2];
};

struct SMostValue15 {
    SMostValue15 &operator=(const SMostValue15 &other) __asm__("FUN_08c7ec70");

    int m_data[2];
};

struct SMostValue16 {
    SMostValue16 &operator=(const SMostValue16 &other) __asm__("FUN_08c7fcc0");

    int m_data[2];
};

struct SMostValue17 {
    SMostValue17 &operator=(const SMostValue17 &other) __asm__("FUN_08c818d8");

    int m_data[2];
};

struct SMostValue18 {
    SMostValue18 &operator=(const SMostValue18 &other) __asm__("FUN_08c82c58");

    int m_data[2];
};

template void CHBList<SMostValue1>::remove(int first, int last);
template void CHBList<SMostValue2>::remove(int first, int last);
template void CHBList<SMostValue3>::remove(int first, int last);
template int operator==(const CHBList<SMostValue4> &a, const CHBList<SMostValue4> &b);
template void CHBList<SMostValue5>::remove(int first, int last);
template void CHBList<SMostValue6>::remove(int first, int last);
template void CHBList<SMostValue7>::remove(int first, int last);
template void CHBList<SMostValue8>::remove(int first, int last);
template void CHBList<SMostValue9>::remove(int first, int last);
template void CHBList<SMostValue10>::remove(int first, int last);
template void CHBList<SMostValue11>::remove(int first, int last);
template void CHBList<SMostValue12>::remove(int first, int last);
template void CHBList<SMostValue13>::remove(int first, int last);
template void CHBList<SMostValue14>::remove(int first, int last);
template void CHBList<SMostValue15>::remove(int first, int last);
template void CHBList<SMostValue16>::remove(int first, int last);
template void CHBList<SMostValue17>::remove(int first, int last);
template void CHBList<SMostValue18>::remove(int first, int last);
