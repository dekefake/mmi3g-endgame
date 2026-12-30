/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#pragma interface
#include "CJobList.h"

IJob *CJobList::popBack()
{
    IJob *job = m_last;
    if (job) {
        m_count--;
        IJob *previous = job->m_link.getPrevious();
        m_last->m_link.setPrevious(0);
        m_last->m_link.setNext(0);
        m_last = previous;
        if (!previous)
            m_first = 0;
        else
            previous->m_link.setNext(0);
    }
    return job;
}
