/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CCreateBufferJobC1EP12CG2DRendereri=0x093277d4 _ZN17CReleaseBufferJobC1EP12CG2DRenderer=0x0932767c _ZN15CResetBufferJobC1EP12CG2DRendererRK13CG2DTransformi=0x0932797c */
#include "CG2DRenderer.h"

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CCreateBufferJob {
public:
    CCreateBufferJob(CG2DRenderer *renderer, int isCleared);

private:
    int m_0[8];
};

void appendJob(void *queue, CCreateBufferJob *job) __asm__("FUN_0931ddb4");

class CReleaseBufferJob {
public:
    CReleaseBufferJob(CG2DRenderer *renderer);

private:
    int m_0[7];
};

void appendJob(void *queue, CReleaseBufferJob *job) __asm__("FUN_0931ddb4");

class CResetBufferJob {
public:
    CResetBufferJob(CG2DRenderer *renderer, const CG2DTransform &view, int isReset);

private:
    int m_0[20];
};

void appendJob(void *queue, CResetBufferJob *job) __asm__("FUN_0931ddb4");
class CTileAreaJob;
CTileAreaJob *areaJob(CG2DBuffer *buffer, CG2DRenderer *renderer, int &isQueued) __asm__("FUN_09321228");
void startArea(CTileAreaJob *job, const CG2DTileList &tiles, const CScreenRect &area,
    const SGGRRenderOptions &options) __asm__("FUN_0931fc50");
void queueJob(CG2DBuffer *buffer, CTileAreaJob *job, int isQueued) __asm__("FUN_093216c4");

void CG2DBuffer::create(class CG2DRenderer *renderer, int isCleared)
{
    appendJob(m_mutex, new CCreateBufferJob(renderer, isCleared));
}

void CG2DBuffer::release(class CG2DRenderer *renderer)
{
    appendJob(m_mutex, new CReleaseBufferJob(renderer));
}

void CG2DBuffer::reset(class CG2DRenderer *renderer, const class CG2DTransform &view, int isReset)
{
    appendJob(m_mutex, new CResetBufferJob(renderer, view, isReset));
}

void CG2DBuffer::updateArea(class CG2DRenderer *renderer, const class CG2DTileList &tiles, const CScreenRect &area,
    const struct SGGRRenderOptions &options)
{
    int isQueued;
    CTileAreaJob *job = areaJob(this, renderer, isQueued);
    startArea(job, tiles, area, options);
    queueJob(this, job, isQueued);
}
