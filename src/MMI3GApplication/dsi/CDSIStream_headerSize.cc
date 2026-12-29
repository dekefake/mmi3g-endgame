/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CDSIStream.h"

int CDSIStream::headerSize() const
{
    int result;
    result = 0;
    if (m_version == 258)
        result = 32;
    return result;
}
