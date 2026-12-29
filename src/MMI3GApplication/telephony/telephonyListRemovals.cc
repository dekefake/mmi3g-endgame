/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN7CHBListI19STelephonyListItem1E6removeEii=0x08996ffc */
#include "CHBList.h"

struct STelephonyListItem1 {
    int m_d[3];
};
template <> void CHBList<STelephonyListItem1>::remove(int first, int last)
{
    if (!hbListCheckRemove(this, first, last, 779))
        return;
    int i = last + 1;
    int j = first;
    while (i < m_count)
        m_data[j++] = m_data[i++];
    m_count += first - last - 1;
}
