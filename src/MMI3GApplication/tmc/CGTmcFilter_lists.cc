/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTmcFilters.h"

int CGTmcFilter::count()
{
    int count = m_accepted ? m_accepted->count() : 0;
    if (!m_refused)
        return count;
    return m_refused->count() + count;
}

void CGTmcFilter::setSource(CTmcSource *source, int position)
{
    m_memory = (CTmcSharedMemory *)source;
    m_position = position;
    if (m_accepted)
        m_accepted->setSource(source, position);
    if (m_refused)
        m_refused->setSource(source, position);
}

int CGTmcFilter::find(int storageId)
{
    int found = -1;
    if (m_accepted) {
        found = m_accepted->find(storageId);
        if (found < 0) {
            if (!m_refused)
                return found;
            found = m_refused->find(storageId);
            if (found >= 0)
                found += m_accepted->count();
        }
    }
    return found;
}

int CGTmcFilter::positionOf(int messageId, int &position)
{
    position = 0;
    if (m_accepted) {
        if (m_accepted->positionOf(messageId, position))
            return 1;
        if (m_refused && m_refused->positionOf(messageId, position)) {
            position += m_accepted->count();
            return 1;
        }
    }
    return 0;
}

int CGTmcFilter::fill(int storageId, int context, CTmcEventInfo &info)
{
    if (m_accepted && m_accepted->fill(storageId, context, info))
        return 1;
    if (m_refused && m_refused->fill(storageId, context, info))
        return 1;
    return 0;
}
