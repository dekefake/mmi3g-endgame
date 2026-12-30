/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CKdvMetaArray.h"

int CKdvMetaArrayPos::isLastIndex()
{
    int result;
    if (m_position->m_position + 1 < m_header->m_count) {
        result = 0;
    } else {
        if (!m_subArray)
            load();
        result = 0;
        if (!m_subArray)
            result = 0;
        else if (!m_subArray->m_next && m_subArray->m_count <= m_position->m_index + 1)
            result = 1;
    }
    return result;
}
