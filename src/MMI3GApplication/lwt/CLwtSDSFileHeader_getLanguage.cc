/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb */
#include "CLwtSDSFileHeader.h"

const char *CLwtSDSFileHeader::getLanguage() const
{
    if (m_language[0])
        return m_language;
    return 0;
}
