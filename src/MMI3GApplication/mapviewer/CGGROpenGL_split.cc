/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09a0741c */
#include "CHBTrace.h"

#pragma interface

extern const CHBTraceInfo traceOpenGL __asm__("d_09d89740");

struct SMutex {
    int m_0[2];
};

int lockMutex(SMutex *mutex) __asm__("FUN_0804c770");
int unlockMutex(SMutex *mutex) __asm__("FUN_0804bd28");

class CMutexLock
{
public:
    CMutexLock(SMutex *mutex) : m_mutex(mutex) { lockMutex(m_mutex); }

    ~CMutexLock() { unlockMutex(m_mutex); }

    SMutex *m_mutex;
};

class CGGRTileRenderer
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void setSplitPosition(void *tile, int element, int phase);
};

class CGGROpenGL
{
public:
    void setSplitPosition(void *tile, int element, int phase) __asm__("FUN_092d3d84");
    int m_0[135];
    CGGRTileRenderer *m_tiles;
    int m_544[116];
    SMutex m_mutex;
};

void CGGROpenGL::setSplitPosition(void *tile, int element, int phase)
{
    CHBTrace trace(&traceOpenGL);
    trace.info("CGGROpenGL::setSplitPosForTemporaryPolyline tile: %p element: %d phase: %d\n", tile, element,
               phase);
    CMutexLock lock(&m_mutex);
    if (m_tiles)
        m_tiles->setSplitPosition(tile, element, phase);
}
