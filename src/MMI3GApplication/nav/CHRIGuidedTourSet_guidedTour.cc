/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHRINode.h"
#include "navTrace.h"

extern const char s_notFound[] __asm__("s_0941ef04");
extern const char s_segmentWas[] __asm__("s_0941ef40");
extern const char s_noSuffix[] __asm__("d_0941ed3c");
extern const char s_isExpandable[] __asm__("s_0941f24c");

CHRIGuidedTour *CHRIGuidedTourSet::guidedTour(const CHRISegmentId &id, int isCurrent)
{
    CHRIGuidedTour *node = 0;
    if (m_source->isAvailable() && id.level() == 8) {
        int tour = id.tourId();
        if (!isCurrent || m_source->currentTour() == tour) {
            if (m_source->contains(tour)) {
                m_previous.set(m_source);
                node = &m_previous;
            } else {
                navTrace(hriWarning, s_notFound, tour);
                id.trace(hriWarning, s_segmentWas, s_noSuffix);
            }
        }
    }
    return node;
}

int CHRIGuidedTour::isExpandable()
{
    if (!m_source)
        return 0;
    navTrace(hriInfo, s_isExpandable, m_record.m_id, m_source->currentTour());
    return m_record.m_id == m_source->currentTour();
}
