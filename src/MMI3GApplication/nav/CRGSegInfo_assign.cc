/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "CRGSegInfo.h"

CRGSegInfo &CRGSegInfo::operator=(const CRGSegInfo &other)
{
    if (this != &other) {
        memcpy(this, &other, 244);
        m_twid.m_id = other.m_twid.m_id;
        m_twid.m_direction = other.m_twid.m_direction;
        m_valid = other.m_valid;
    }
    return *this;
}
