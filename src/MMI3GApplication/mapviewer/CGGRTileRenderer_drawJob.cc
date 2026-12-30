/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGRTileRenderer.h"

struct SJobRange {
    int m_first;
    int m_last;
};

class CLayerJob {
public:
    virtual void v0(), v1();
    virtual const SJobRange &range();
};

void linkJob(CGGRTileJob *job, CGGRTileJob *next) __asm__("FUN_092f30f8");

struct STileRenderer {
    int m_0[628];
    CGGRTileJob *m_firstJob;
    CGGRTileJob *m_lastJob;
};

void CGGRTileRenderer::drawJob(CGGRTileJob *job)
{
    STileRenderer *renderer = (STileRenderer *)this;
    if (job) {
        const SJobRange &range = ((CLayerJob *)job)->range();
        if (range.m_first <= range.m_last) {
            linkJob(job, 0);
            if (renderer->m_lastJob)
                linkJob(renderer->m_lastJob, job);
            else
                renderer->m_firstJob = job;
            renderer->m_lastJob = job;
        }
    }
}
