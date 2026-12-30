/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SGTmcTileUseItemEC1Ev=0x09332988 _ZN7CHBListI16SHBParameterItemEC1Ev=0x0807b748 _ZN7CHBListI17SHBThreadLoadItemEC1Ev=0x08081160 _ZN7CHBListI9SListItemEC1Ev=0x092dc574 memset=0x0804b7cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *dst, int value, unsigned size);

struct SHBParameterItem {
    SHBParameterItem() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

struct SHBThreadLoadItem {
    SHBThreadLoadItem() { memset(this, 0, sizeof(*this)); }

    char m_data[28];
};

struct SListItem {
    SListItem() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

struct SGTmcTileUseItem {
    SGTmcTileUseItem() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

template CHBList<SHBParameterItem>::CHBList();
template CHBList<SHBThreadLoadItem>::CHBList();
template CHBList<SListItem>::CHBList();
template CHBList<SGTmcTileUseItem>::CHBList();
