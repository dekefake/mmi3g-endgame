/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBVariant.h"

void CHBVariant::setObject(CHBDmsStreamable *object)
{
    if (object) {
        release();
        m_type = 11;
        m_shared = (CHBSharedText *)object;
        retain();
    } else {
        clear();
    }
}
