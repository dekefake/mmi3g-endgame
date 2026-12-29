/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9SMostItemaSERKS_=0x0903790c _ZN7CHBListI9SMostItemE6removeEii=0x09037928 _ZN10SMostItem2aSERKS_=0x09038f70 _ZN7CHBListI10SMostItem2E6removeEii=0x09038f8c _ZN10SMostItem3aSERKS_=0x0874be42 _ZN7CHBListI10SMostItem3E6removeEii=0x0903d334 _ZN10SMostItem4aSERKS_=0x0874a912 _ZN7CHBListI10SMostItem4E6removeEii=0x0904392c _ZN10SMostItem5aSERKS_=0x090487cc _ZN7CHBListI10SMostItem5E6removeEii=0x090487e8 _ZN10SMostItem6aSERKS_=0x0904b38c _ZN7CHBListI10SMostItem6E6removeEii=0x0904b784 */
#include "CHBList.h"

class SMostItem {
public:
    SMostItem &operator=(const SMostItem &other);

    int m_data[2];
};

class SMostItem2 {
public:
    SMostItem2 &operator=(const SMostItem2 &other);

    int m_data[2];
};

class SMostItem3 {
public:
    SMostItem3 &operator=(const SMostItem3 &other);

    int m_data[2];
};

class SMostItem4 {
public:
    SMostItem4 &operator=(const SMostItem4 &other);

    int m_data[2];
};

class SMostItem5 {
public:
    SMostItem5 &operator=(const SMostItem5 &other);

    int m_data[2];
};

class SMostItem6 {
public:
    SMostItem6 &operator=(const SMostItem6 &other);

    int m_data[2];
};

template void CHBList<SMostItem>::remove(int first, int last);

template void CHBList<SMostItem2>::remove(int first, int last);

template void CHBList<SMostItem3>::remove(int first, int last);

template void CHBList<SMostItem4>::remove(int first, int last);

template void CHBList<SMostItem5>::remove(int first, int last);

template void CHBList<SMostItem6>::remove(int first, int last);
