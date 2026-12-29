/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGtmFileReader.h"

void CGtmFileReader::getFullPath(char *path, int size)
{
    int isMatch = path != 0 && size != 0;
    if (isMatch) {
        m_buffer = path;
        m_kept = 0;
        m_position = path;
        m_wanted = size;
        m_bufferSize = size;
        m_start = 0;
        m_end = 0;
    }
}
