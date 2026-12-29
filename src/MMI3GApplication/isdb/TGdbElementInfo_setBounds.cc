/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/lwt */
#include "CGdbTileElement.h"

void TGdbElementInfo::setBounds(int left, int bottom, int right, int top)
{
    m_left = left;
    m_bottom = bottom;
    m_right = right;
    m_top = top;
}
