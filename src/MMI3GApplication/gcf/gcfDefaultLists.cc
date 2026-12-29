/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI10SListItem2EC1Ev=0x08f71b4c _ZN7CHBListI9SListItemEC1Ev=0x08f707e8 memset=0x0804b7cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *dst, int value, unsigned size);

struct SListItem {
    SListItem() { memset(this, 0, sizeof(*this)); }

    char m_data[20];
};

struct SListItem2 {
    SListItem2() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

template CHBList<SListItem>::CHBList();
template CHBList<SListItem2>::CHBList();
