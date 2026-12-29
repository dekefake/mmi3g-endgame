/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN16CAddressbookNaviC1Ev=0x085bfd98 _ZN7CHBListI16CAddressbookNaviEC1Ei=0x085bd554 */
#define CHBLIST_CTOR_OUT_OF_LINE
#pragma interface

#include "CAddressbookEntry.h"

template <> void hbListCopy<CAddressbookNavi>(CAddressbookNavi *dst, const CAddressbookNavi *src, int n) __asm__("FUN_085bdaac");

template <> CHBList<CAddressbookNavi>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new CAddressbookNavi[m_capacity])), m_default()
{
}

template <> void CHBList<CAddressbookNavi>::reserve(int n)
{
    if (m_capacity < n) {
        CAddressbookNavi *old = m_data;
        CAddressbookNavi *data = new CAddressbookNavi[n];
        if (m_count > 0 && m_data != 0)
            hbListCopy(data, m_data, m_count);
        m_data = data;
        m_capacity = n;
        if (old)
            delete[] old;
    }
}
