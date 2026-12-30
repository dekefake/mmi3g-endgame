/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGR2DRenderJob.h"

void CGGRJobQueue::insert(CGGRJobBase *job)
{
    if (m_last) {
        m_last->m_next = job;
        job->m_previous = m_last;
        job->m_next = 0;
    }
    m_last = job;
    if (!m_first)
        m_first = job;
    m_mutex[2]++;
}
