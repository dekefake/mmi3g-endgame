/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmMostMsg.h"
#include "MOSTStream.h"

int writeByte(char *buffer, int size, int *length, int value) __asm__("FUN_08e9d398");

int writeByte(char *buffer, unsigned size, unsigned *position, int value) __asm__("FUN_08e9d398");

int CMostMsgStream::writeCount(const int &value)
{
    return writeInt(m_buffer->m_data, m_buffer->m_size, (unsigned *)&m_position, value);
}

int CMostMsgStream::writeOption(const int &option)
{
    return ::writeByte(m_buffer->m_data, m_buffer->m_size, (unsigned *)&m_position, option);
}
