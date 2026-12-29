/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGraIZLists.h"

int CGraIZMessageBuffer::putByte(signed char value)
{
    if (!m_free)
        return 0;
    unsigned position = m_position;
    m_data[m_position] = value;
    unsigned free = m_free;
    m_position = position + 1;
    m_free = free - 1;
    return 1;
}

int CGraIZMessageBuffer::putShortAt(int value, unsigned int position)
{
    if (position >= m_position)
        return 0;
    m_data[position] = (unsigned)value >> 8;
    m_data[position + 1] = value;
    return 1;
}
