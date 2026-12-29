/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBSmartSharedMemRefC1Ei=0x083c67d4 _ZN7CHBListI12SGfPointItemEC1Ev=0x083c1cd0 _ZN7CHBListI20CHBSmartSharedMemRefEC1Ev=0x083c681c memset=0x0804b7cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *dst, int value, unsigned size);

struct SGfPointItem {
    SGfPointItem() { memset(this, 0, sizeof(*this)); }

    char m_data[8];
};

struct CHBSmartSharedMemRef {
    CHBSmartSharedMemRef(int value = 0);
};

template CHBList<SGfPointItem>::CHBList();
template CHBList<CHBSmartSharedMemRef>::CHBList();
