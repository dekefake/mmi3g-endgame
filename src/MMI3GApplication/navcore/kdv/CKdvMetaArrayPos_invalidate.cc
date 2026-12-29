/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CKdvMetaArray.h"
#include "gra_iz.h"

extern const char s_file[] __asm__("s_098a1894");

void CKdvMetaArrayPos::invalidate()
{
    if (m_isReadOnly)
        navAssertFailed(0, s_file, 213);
    m_position->m_position = -2;
}

void CKdvMetaArrayPos::toStart()
{
    if (m_isReadOnly)
        navAssertFailed(0, s_file, 238);
    m_position->m_subArray = m_header->m_first;
    m_position->m_position = -1;
    load();
    m_position->m_index = -1;
}
