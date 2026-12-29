/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmDbmJob.h"

int CGrmDbmJob::isActive() const
{
    return m_state != 0 & m_state != 4;
}
