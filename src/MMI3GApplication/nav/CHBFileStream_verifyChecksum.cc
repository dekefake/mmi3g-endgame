/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBFileStream.h"

void CHBFileStream::verifyChecksum()
{
    unsigned expected = computeChecksum();
    unsigned checksum;
    *this >> checksum;
    m_readBytes = 0;
    if (checksum != expected)
        m_checksumValid = 0;
}
