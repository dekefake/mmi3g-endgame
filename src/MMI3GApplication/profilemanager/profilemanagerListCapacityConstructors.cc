/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN20SProfileMgrListItem1C1Ev=0x08894b38 _ZN7CHBListI20SProfileMgrListItem1EC1Ei=0x08895508 _ZN20SProfileMgrListItem2C1Ev=0x088394e4 _ZN7CHBListI20SProfileMgrListItem2EC1Ei=0x08895578 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SProfileMgrListItem1 {
    int m[7];
    SProfileMgrListItem1();
    ~SProfileMgrListItem1();
};
template <> CHBList<SProfileMgrListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SProfileMgrListItem1[m_capacity])), m_default()
{
}

struct SProfileMgrListItem2 {
    int m[3];
    SProfileMgrListItem2();
    ~SProfileMgrListItem2();
};
template <> CHBList<SProfileMgrListItem2>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SProfileMgrListItem2[m_capacity])), m_default()
{
}
