/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN17SBrowserListItem1C1Ev=0x0881fbf0 _ZN7CHBListI17SBrowserListItem1EC1Ei=0x08821344 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SBrowserListItem1 {
    int m[20];
    SBrowserListItem1();
    ~SBrowserListItem1();
};
template <> CHBList<SBrowserListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SBrowserListItem1[m_capacity])), m_default()
{
}
