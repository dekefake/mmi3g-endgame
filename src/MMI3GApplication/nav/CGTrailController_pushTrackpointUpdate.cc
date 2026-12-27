/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGTrailController.h"

extern const CGTraceInfo pushInfo __asm__("d_098150e8");
extern const char fullText[] __asm__("s_098143b4");
extern const char checkCond[] __asm__("s_098143e4");
extern const char checkText[] __asm__("s_098143ec");
extern const char pushedText[] __asm__("s_0981441c");

int CGTrailController::pushTrackpointUpdate(int first, int last, int kind, const int isSync)
{
    CGTraceScope scope(&pushInfo);
    if (!m_tile.isValid())
        return 0;
    unsigned next = m_writePosition + 1;
    if (next > 9)
        next = 0;
    if (next == m_readPosition) {
        CGTRACE(2, &pushInfo, (fullText, m_writePosition, m_readPosition, first, last, kind));
        return 0;
    }
    if (m_updates[next].m_first || m_updates[next].m_last) {
        CGCHECK(2, &pushInfo, 1446, checkCond, (checkText));
        CGTRACE(2, &pushInfo, (pushedText, next));
    }
    m_updates[next].m_first = first;
    m_updates[next].m_firstIndex = -1;
    m_updates[next].m_last = last;
    m_updates[next].m_lastIndex = -1;
    m_updates[next].m_kind = kind;
    m_updates[next].m_isSync = isSync;
    m_updates[next].m_added = 0;
    m_writePosition = next;
    return 1;
}
