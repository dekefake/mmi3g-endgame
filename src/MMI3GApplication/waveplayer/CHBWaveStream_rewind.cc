/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Iqnx/include */
#include "CHBGWavePlayer.h"

int hbSeek(int fd, int offset, int whence) __asm__("FUN_0804a17c");

void CHBWaveStream::rewind()
{
    int result;
    int kind = m_kind;
    m_seekOffset = 0;
    result = kind;
    if (m_kind == 4)
        result = hbSeek(m_fd, m_offset, 0);
    m_readPos = 0;
}
