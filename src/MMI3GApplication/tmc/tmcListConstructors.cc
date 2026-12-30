/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN14CTmcStorageKeyC1Ev=0x080fa5a0 _Znaj=0x0807e760 _ZN7CHBListI14CTmcStorageKeyEC1Ei=0x080d6160 _ZN14CTmcWindowItemC1Ev=0x080f41e4 _ZN7CHBListI14CTmcWindowItemEC1Ei=0x080e0994 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CTmcStorageKey {
    CTmcStorageKey();
    ~CTmcStorageKey();

    int m_data[4];
};

template CHBList<CTmcStorageKey>::CHBList(int capacity);

struct CTmcWindowItem {
    CTmcWindowItem();
    ~CTmcWindowItem();

    int m_data[14];
};

template CHBList<CTmcWindowItem>::CHBList(int capacity);
