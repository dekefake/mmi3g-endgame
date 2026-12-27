/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
#include "CGTrailController.h"

void CGTrailController::addUpdateBounds(int isReset, int first, int last)
{
    if (isReset)
        resetLatest();
    if (!m_tile.isValid() || m_tile->lastIndex() < 0 || first > m_tile->lastIndex() || last < 0)
        return;
    int end = last;
    int start = first < 0 ? 0 : first;
    if (end > m_tile->lastIndex())
        end = m_tile->lastIndex();
    for (int i = start; i <= end; i++) {
        if (!m_isUpdateBoundsValid) {
            m_updateBounds.m_minX = m_tile->list()[i].m_x;
            m_updateBounds.m_minY = m_tile->list()[i].m_y;
            m_updateBounds.m_maxX = m_tile->list()[i].m_x;
            m_updateBounds.m_maxY = m_tile->list()[i].m_y;
            m_isUpdateBoundsValid = 1;
        } else {
            if (m_tile->list()[i].m_x < m_updateBounds.m_minX)
                m_updateBounds.m_minX = m_tile->list()[i].m_x;
            if (m_tile->list()[i].m_x > m_updateBounds.m_maxX)
                m_updateBounds.m_maxX = m_tile->list()[i].m_x;
            if (m_tile->list()[i].m_y < m_updateBounds.m_minY)
                m_updateBounds.m_minY = m_tile->list()[i].m_y;
            if (m_tile->list()[i].m_y > m_updateBounds.m_maxY)
                m_updateBounds.m_maxY = m_tile->list()[i].m_y;
        }
    }
}
