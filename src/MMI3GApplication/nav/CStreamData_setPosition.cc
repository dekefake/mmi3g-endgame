/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CStreamData.h"

int CStreamData::setPosition(const char *position)
{
    int result;
    if (position >= m_start && position <= m_end) {
        m_position = position;
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

int CStreamData::readByte(char *value)
{
    int result;
    if (!getAvailable()) {
        result = 0;
    } else {
        const char result2 = *m_position;
        m_position++;
        *value = result2;
        result = 1;
    }
    return result;
}
