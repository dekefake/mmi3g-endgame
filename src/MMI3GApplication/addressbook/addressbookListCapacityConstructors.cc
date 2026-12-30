/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN21SAddressbookListItem1C1Ev=0x090731b8 _ZN7CHBListI21SAddressbookListItem1EC1Ei=0x0887d660 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAddressbookListItem1 {
    int m[9];
    SAddressbookListItem1();
    ~SAddressbookListItem1();
};
template <> CHBList<SAddressbookListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SAddressbookListItem1[m_capacity])), m_default()
{
}
