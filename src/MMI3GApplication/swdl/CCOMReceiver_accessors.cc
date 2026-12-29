/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CCOMReceiver.h"

bool CCOMReceiver::isMarker(const unsigned char *data)
{
    return !*data && !data[1] && !data[2] && !data[3] && !data[4] && !data[5] && !data[6] && !data[7] && (data[8] != 0 || data[9] != 0 || data[10] != 0 || data[11] != 0 || data[12] != 0 || data[13] != 0 || data[14] != 0 || data[15] != 0);
}

bool CCOMReceiver::isEscapedMarker(const unsigned char *data)
{
    return !*data && !data[1] && !data[2] && !data[3] && !data[4] && !data[5] && !data[6] && !data[7] && !data[8] && !data[9] && !data[10] && !data[11] && !data[12] && !data[13] && !data[14] && !data[15];
}

int CCOMReceiver::number(int position)
{
    return ((m_buffer[position + 3] << 24 | m_buffer[position + 2] << 16) | m_buffer[position + 1] << 8) | m_buffer[position];
}
