/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN19SMapViewerListItem1C1Ev=0x08d30f68 _ZN7CHBListI19SMapViewerListItem1EC1Ei=0x08d31f88 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMapViewerListItem1 {
    int m[2];
    SMapViewerListItem1();
};
template <> CHBList<SMapViewerListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SMapViewerListItem1[m_capacity])), m_default()
{
}
