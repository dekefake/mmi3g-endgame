/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBProxyIndexaSERKS_=0x080710cc _ZN7CHBListI13CHBProxyIndexE6removeEii=0x08071bcc _ZN13SMostElement4aSERKS_=0x080968b4 _ZN7CHBListI13SMostElement4E6removeEii=0x08086948 _ZN13SMostElement5aSERKS_=0x08063b16 _ZN7CHBListI13SMostElement5E6removeEii=0x08086d10 _ZN14SMostElement11aSERKS_=0x080a27b8 _ZN7CHBListI14SMostElement11E6removeEii=0x080a47a8 _ZN14SMostElement12aSERKS_=0x080a5dea _ZN7CHBListI14SMostElement12E6removeEii=0x080a5e0c _ZN14SMostElement13aSERKS_=0x080a6592 _ZN7CHBListI14SMostElement13E6removeEii=0x080a65b4 _ZN14SMostElement17aSERKS_=0x080ae3bc _ZN7CHBListI14SMostElement17E6removeEii=0x080ae748 _ZN14SMostElement19aSERKS_=0x0874578c _ZN7CHBListI14SMostElement19E6removeEii=0x087457b8 _ZN14SMostElement31aSERKS_=0x09034998 _ZN7CHBListI14SMostElement31E6removeEii=0x090349b8 */
#include "CHBList.h"

struct CHBProxyIndex {
    CHBProxyIndex &operator=(const CHBProxyIndex &other);

    int m_data[3];
};

template void CHBList<CHBProxyIndex>::remove(int first, int last);

struct SMostElement4 {
    SMostElement4 &operator=(const SMostElement4 &other);

    int m_data[11];
};

template void CHBList<SMostElement4>::remove(int first, int last);

struct SMostElement5 {
    SMostElement5 &operator=(const SMostElement5 &other);

    int m_data[3];
};

template void CHBList<SMostElement5>::remove(int first, int last);

struct SMostElement11 {
    SMostElement11 &operator=(const SMostElement11 &other);

    int m_data[5];
};

template void CHBList<SMostElement11>::remove(int first, int last);

struct SMostElement12 {
    SMostElement12 &operator=(const SMostElement12 &other);

    int m_data[3];
};

template void CHBList<SMostElement12>::remove(int first, int last);

struct SMostElement13 {
    SMostElement13 &operator=(const SMostElement13 &other);

    int m_data[3];
};

template void CHBList<SMostElement13>::remove(int first, int last);

struct SMostElement17 {
    SMostElement17 &operator=(const SMostElement17 &other);

    int m_data[3];
};

template void CHBList<SMostElement17>::remove(int first, int last);

struct SMostElement19 {
    SMostElement19 &operator=(const SMostElement19 &other);

    int m_data[5];
};

template void CHBList<SMostElement19>::remove(int first, int last);

struct SMostElement31 {
    SMostElement31 &operator=(const SMostElement31 &other);

    int m_data[3];
};

template void CHBList<SMostElement31>::remove(int first, int last);
