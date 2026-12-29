/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN14SMostListItem1C1Ev=0x089cd4e0 _ZN7CHBListI14SMostListItem1EC1Ei=0x089d25e4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMostListItem1 {
    int m[7];
    SMostListItem1();
    ~SMostListItem1();
};
template <> CHBList<SMostListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SMostListItem1[m_capacity])), m_default()
{
}
