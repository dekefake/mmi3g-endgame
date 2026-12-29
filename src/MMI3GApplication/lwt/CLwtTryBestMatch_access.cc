/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb */

#include "CLwtTryBestMatch.h"

void CLwtTryBestMatch::reset()
{
    m_pool = 0;
    m_countries = 0;
}
