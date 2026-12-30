/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbRouteMatcher.h"

int TGdbTileElement::isPassable() const
{
    if (m_form != FORM_LINE)
        return 0;
    return (getAttributes() & 63) <= LAST_PASSABLE_CLASS;
}
