/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CKdvMetaArray.h"
#include "gra_iz.h"

extern const char s_file[] __asm__("s_098a1894");

int CKdvMetaArrayPos::isAfterLast()
{
    if (!m_subArray)
        load();
    return m_subArray != 0 && !m_subArray->m_next && m_subArray->m_count == m_position->m_index;
}

void CKdvMetaArrayPos::next()
{
    m_position->m_position++;
    m_position->m_index++;
    if (!m_subArray)
        load();
    SKdvSubArray *subArray = m_subArray;
    if (subArray) {
        if (m_position->m_index != subArray->m_count)
            return;
        if (!subArray->m_next)
            return;
        m_position->m_subArray = subArray->m_next;
        m_position->m_index = 0;
        load();
    }
}

void CKdvMetaArrayPos::advance()
{
    int result2;
    if (m_isReadOnly)
        navAssertFailed(0, s_file, 439);
    if (m_position->m_position == m_header->m_count) {
        int result = isAfterLast();
        result2 = result;
        if (result)
            return;
    }
    result2 = m_position->m_position;
    if (m_position->m_position != -2) {
        next();
        return;
    }
}

void CKdvMetaArrayPos::previous()
{
    m_position->m_position--;
    m_position->m_index--;
    if (!m_subArray)
        load();
    SKdvSubArray *subArray = m_subArray;
    if (subArray) {
        if (m_position->m_index >= 0)
            return;
        if (!subArray->m_previous)
            return;
        m_position->m_subArray = subArray->m_previous;
        load();
        m_position->m_index = m_subArray->m_count - 1;
    }
}
