/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbConvRouteRefIterator.h"

int CGdbConvRouteRefIterator::moveToFirst()
{
    int result;
    int rawVectorAmount = m_rawVectorAmount;
    if (m_rawVectorAmount <= 0) {
        result = 0;
    } else {
        m_correctedRawRouteCount = rawVectorAmount;
        m_pos = 0;
        m_subPos = 0;
        clear();
        setRawRouteReference(0, -1, 0);
        setRawRouteRange(0, (unsigned short)m_rawVectorAmount);
        result = 1;
    }
    return result;
}
