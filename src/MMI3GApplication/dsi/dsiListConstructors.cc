/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN12CMapTypeZoomC1Ev=0x08121244 _Znaj=0x0807e760 _ZN7CHBListI12CMapTypeZoomEC1Ei=0x086fda84 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CMapTypeZoom {
    CMapTypeZoom();
    ~CMapTypeZoom();

    int m_data[2];
};

template CHBList<CMapTypeZoom>::CHBList(int capacity);
