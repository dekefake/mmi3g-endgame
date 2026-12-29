/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbRouteMatcher.h"

void CGdbRouteMatcher::setVisibleBox(int left, int bottom, int right, int top)
{
    m_visibleBox.m_left = left;
    m_visibleBox.m_bottom = bottom;
    m_visibleBox.m_right = right;
    m_visibleBox.m_top = top;
}
