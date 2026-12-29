/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SAddressbookListItem1aSERKS_=0x0887da08 */
#include "CHBString.h"

struct SAddressbookListItem1 {
    SAddressbookListItem1 &operator=(const SAddressbookListItem1 &item);

    long long m_0;
    int m_8;
    int m_12;
    CHBString m_name;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

SAddressbookListItem1 &SAddressbookListItem1::operator=(const SAddressbookListItem1 &item)
{
    m_0 = item.m_0;
    m_8 = item.m_8;
    m_12 = item.m_12;
    m_name = item.m_name;
    m_20 = item.m_20;
    m_24 = item.m_24;
    m_28 = item.m_28;
    m_32 = item.m_32;
    return *this;
}
