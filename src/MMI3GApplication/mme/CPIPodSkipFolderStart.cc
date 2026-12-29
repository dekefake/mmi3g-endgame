/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mme */
#include "CPIPodSkipFolder.h"

void CPIPodSkipFolder::startExploring(const CHBString &name)
{
    m_status = STATUS_STARTING;
    m_explorer->startSession((char *)this + 4, m_msid, name, 0);
}
