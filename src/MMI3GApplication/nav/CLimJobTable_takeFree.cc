/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/tmc -Isrc/MMI3GApplication/navcore/names -Isrc/MMI3GApplication/hb */
#include "CLim.h"

SLimJob *CLimJobTable::takeFree()
{
    SLimJob *item = &m_jobs[m_first];
    m_jobs[m_first].reset(0);
    m_first = m_first + 1 & 7;
    return item;
}
