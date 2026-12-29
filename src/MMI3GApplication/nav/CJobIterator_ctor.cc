/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CJobIteratorC1EP4IJob=0x08227d5c */
#pragma interface
#include "CJobList.h"

CJobIterator::CJobIterator(IJob *job) : m_job(job), m_next(job ? job->m_link.getPrevious() : 0)
{
}
