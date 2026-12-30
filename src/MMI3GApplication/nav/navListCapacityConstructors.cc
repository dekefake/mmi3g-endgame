/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN13SNavListItem1C1Ev=0x08560a74 _ZN7CHBListI13SNavListItem1EC1Ei=0x08562f74 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SNavListItem1 {
    int m[2];
    SNavListItem1();
};
template <> CHBList<SNavListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SNavListItem1[m_capacity])), m_default()
{
}
