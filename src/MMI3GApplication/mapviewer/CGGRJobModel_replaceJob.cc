/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGRJobModelAsync.h"

int continueJobs(CGGRJobQueue *queue) __asm__("FUN_0931dfb4");
int appendJob(CGGRJobQueue *queue, CGGRJob *job) __asm__("FUN_0931ddb4");

void CGGRJobModel::replaceJob(CGGRJob *job, int index)
{
    if (index)
        continueJobs(m_queue);
    else
        appendJob(m_queue, job);
}
