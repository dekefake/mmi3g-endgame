/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmNotifications.h"
#include "CISPos.h"

extern SPosTrace grmTrace __asm__("d_09b0dac8");
extern const char textSCaseDValidDSharedCount[] __asm__("s_0941b610");

void CGrmNotifications::traceNewWay(const char *text, int state)
{
    navTrace(&grmTrace, textSCaseDValidDSharedCount, text, state, m_newWaySet, m_newWay.m_priority, m_newWay.m_wayId, m_newWay.m_12[0], m_newWay.m_12[1]);
}
