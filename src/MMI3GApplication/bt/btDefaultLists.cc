/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI17SReleaseCauseItemEC1Ev=0x0921a7dc memset=0x0804b7cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *dst, int value, unsigned size);

struct SReleaseCauseItem {
    SReleaseCauseItem() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

template CHBList<SReleaseCauseItem>::CHBList();
