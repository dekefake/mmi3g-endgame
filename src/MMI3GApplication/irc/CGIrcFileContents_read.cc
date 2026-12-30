/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGIrcFileIOStream.h"

void *copyBytes(void *target, const void *source, unsigned size) __asm__("FUN_08049910");

int CGIrcFileContents::read(void *data, int size)
{
    if (!m_data)
        return 0;
    unsigned count = m_end - m_position + 1;
    if (count > (unsigned)size)
        count = size;
    if (count) {
        copyBytes(data, m_position, count);
        m_position += count;
    }
    return count;
}
