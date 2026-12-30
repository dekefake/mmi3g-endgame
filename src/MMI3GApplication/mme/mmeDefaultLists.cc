/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI13SyncStateItemEC1Ev=0x083e4530 _ZN7CHBListI14SMmeDeviceItemEC1Ev=0x083e741c _ZN7CHBListI15SRipSyncJobItemEC1Ev=0x083d80c8 _ZN7CHBListI9SListItemEC1Ev=0x0878bc78 memset=0x0804b7cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *dst, int value, unsigned size);

struct SRipSyncJobItem {
    SRipSyncJobItem() { memset(this, 0, sizeof(*this)); }

    char m_data[24];
};

struct SyncStateItem {
    SyncStateItem() { memset(this, 0, sizeof(*this)); }

    char m_data[24];
};

struct SMmeDeviceItem {
    SMmeDeviceItem() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

struct SListItem {
    SListItem() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

template CHBList<SRipSyncJobItem>::CHBList();
template CHBList<SyncStateItem>::CHBList();
template CHBList<SMmeDeviceItem>::CHBList();
template CHBList<SListItem>::CHBList();
