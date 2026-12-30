/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN17SDtcpListCtorCap1C1Ev=0x086f2784 _ZN7CHBListI17SDtcpListCtorCap1EC1Ei=0x086f27a0 _Znaj=0x0807e760 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDtcpListCtorCap1 {
    int m[3];
    SDtcpListCtorCap1();
    ~SDtcpListCtorCap1();
};
template <> CHBList<SDtcpListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SDtcpListCtorCap1[m_capacity])), m_default()
{
}
