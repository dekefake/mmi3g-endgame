/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SDmsElement6aSERKS_=0x0832cc74 _ZN7CHBListI12SDmsElement6E6removeEii=0x0830aa84 _ZN13SDmsElement10aSERKS_=0x0830e6c4 _ZN7CHBListI13SDmsElement10E6removeEii=0x0830ee04 _ZN13SDmsElement11aSERKS_=0x0830f008 _ZN7CHBListI13SDmsElement11E6removeEii=0x0830f03c _ZN13SDmsElement12aSERKS_=0x08311cc0 _ZN7CHBListI13SDmsElement12E6removeEii=0x08311ce8 */
#include "CHBList.h"

struct SDmsElement6 {
    SDmsElement6 &operator=(const SDmsElement6 &other);

    int m_data[5];
};

template void CHBList<SDmsElement6>::remove(int first, int last);

struct SDmsElement10 {
    SDmsElement10 &operator=(const SDmsElement10 &other);

    int m_data[5];
};

template void CHBList<SDmsElement10>::remove(int first, int last);

struct SDmsElement11 {
    SDmsElement11 &operator=(const SDmsElement11 &other);

    int m_data[3];
};

template void CHBList<SDmsElement11>::remove(int first, int last);

struct SDmsElement12 {
    SDmsElement12 &operator=(const SDmsElement12 &other);

    int m_data[3];
};

template void CHBList<SDmsElement12>::remove(int first, int last);
