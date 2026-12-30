/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPOSIXDevice.h"

CPOSIXRequest *CPOSIXRequestList::at(unsigned index) const
{
    return m_items && index < m_items->m_count ? &m_items->m_data[index] : 0;
}
