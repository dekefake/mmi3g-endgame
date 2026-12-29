/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotLwdbIndex.h"

int SotLwdbIndex::count() const
{
    return !isValid() ? 0 : m_header->m_chunkCount;
}
