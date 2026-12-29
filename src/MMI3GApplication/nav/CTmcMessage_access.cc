/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */

#include "CPMapAppTMCConfig.h"

const CTmcCoordinatesList &CTmcMessage::positions() const
{
    return m_positions;
}
