/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI30SGNADTelephonyResponseBaseItemEC1Ev=0x08469bc8 _ZN7CHBListI9SListItemEC1Ev=0x087a5660 memset=0x0804b7cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *dst, int value, unsigned size);

struct SGNADTelephonyResponseBaseItem {
    SGNADTelephonyResponseBaseItem() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

struct SListItem {
    SListItem() { memset(this, 0, sizeof(*this)); }

    char m_data[16];
};

template CHBList<SGNADTelephonyResponseBaseItem>::CHBList();
template CHBList<SListItem>::CHBList();
