/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN15STunerListItem1C1Ev=0x09076a28 _ZN7CHBListI15STunerListItem1EC1Ei=0x088b2088 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct STunerListItem1 {
    int m[9];
    STunerListItem1();
    ~STunerListItem1();
};
template <> CHBList<STunerListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new STunerListItem1[m_capacity])), m_default()
{
}
