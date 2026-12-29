/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGrmNotifications.h"
#include "CNavTrace.h"

extern const char s_destinationInfo[] __asm__("s_0941b734");
extern const char s_changeStatusHri[] __asm__("s_0941b85c");
extern const char s_changeStatusMrd[] __asm__("s_0941b87c");

void CGrmNotifications::traceDestinationInfo(const char *text, int state)
{
    navTrace(wayTrace, s_destinationInfo, text, state, m_destinationInfoSet, m_destinationInfo.m_time,
             m_destinationInfo.m_timeZone, m_destinationInfo.m_length, m_destinationInfo.m_lengthFormat);
}

int CGrmNotifications::fetchTourChanges(int *hriChange, int *mrdChange)
{
    if (!m_semaphore.enterFailed()) {
        *hriChange = m_firstSegment;
        *mrdChange = m_lastSegment;
        m_firstSegment = 0;
        m_lastSegment = 0;
        if (*hriChange)
            navTrace(wayTrace, s_changeStatusHri, *mrdChange);
        if (*hriChange)
            navTrace(wayTrace, s_changeStatusMrd, *hriChange);
        m_semaphore.leave();
    }
    return *hriChange || *mrdChange;
}

int CGrmNotifications::fetchLeftSegment(int *isGuided, int *isLeft)
{
    *isGuided = m_isGuided;
    *isLeft = m_isLeft;
    m_isLeft = 0;
    m_isGuided = 0;
    return *isGuided || *isLeft;
}
