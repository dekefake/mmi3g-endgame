/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CJobList.h"

void CJobLink::setPrevious(IJob *job)
{
    m_previous = job;
}

void CJobLink::setNext(IJob *job)
{
    m_next = job;
}

IJob *CJobLink::getPrevious()
{
    return m_previous;
}
