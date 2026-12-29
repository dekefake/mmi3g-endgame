/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16SDsiListCtorCap1C1Ev=0x086fd968 _ZN7CHBListI16SDsiListCtorCap1EC1Ei=0x086fd988 _Znaj=0x0807e760 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDsiListCtorCap1 {
    int m[6];
    SDsiListCtorCap1();
    ~SDsiListCtorCap1();
};
template <> CHBList<SDsiListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SDsiListCtorCap1[m_capacity])), m_default()
{
}
