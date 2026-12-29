/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CMapviewerCopyAlpha {
public:
    CMapviewerCopyAlpha * copyFrom(const CMapviewerCopyAlpha *b) __asm__("FUN_080bbd40");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SGGlobePixelRect {
public:
    void copyFrom(const SGGlobePixelRect *b) __asm__("FUN_08121ba0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapViewport {
public:
    void copyFrom(const CGMapViewport *b) __asm__("FUN_08121fe0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CMapviewerCopyMu {
public:
    CMapviewerCopyMu * copyFrom(const CMapviewerCopyMu *b) __asm__("FUN_08d36f0c");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGMapScreenArea {
public:
    void copyFrom(const CGMapScreenArea *b) __asm__("FUN_08d6640c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapArea {
public:
    void copyFrom(const CGMapArea *b) __asm__("FUN_08d6642a");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapRouteVisibility {
public:
    void copyFrom(const CGMapRouteVisibility *b) __asm__("FUN_08d669e4");

private:
    int m_0;
    int m_4;
    int m_8;
};

struct SCMapviewerCopyRhoB {
    short m_0;
};

class CMapviewerCopyRho {
public:
    int copyFrom(SCMapviewerCopyRhoB *b) __asm__("FUN_092776fc");

private:
    int m_pad0[13];
    int m_52;
    int m_56;
};

struct SCGGRVBOBackendB {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGGRVBOBackend {
public:
    void copyFrom(SCGGRVBOBackendB *b) __asm__("FUN_092eed24");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_pad1[12];
    int m_84;
    int m_88;
};

CMapviewerCopyAlpha * CMapviewerCopyAlpha::copyFrom(const CMapviewerCopyAlpha *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    return this;
}

void SGGlobePixelRect::copyFrom(const SGGlobePixelRect *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CGMapViewport::copyFrom(const CGMapViewport *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
}

CMapviewerCopyMu * CMapviewerCopyMu::copyFrom(const CMapviewerCopyMu *b)
{
    int t1 = b->m_4;
    m_4 = t1;
    int t2 = b->m_8;
    m_8 = t2;
    int t3 = b->m_12;
    m_12 = t3;
    int t4 = b->m_16;
    m_16 = t4;
    return this;
}

void CGMapScreenArea::copyFrom(const CGMapScreenArea *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CGMapArea::copyFrom(const CGMapArea *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CGMapRouteVisibility::copyFrom(const CGMapRouteVisibility *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
}

int CMapviewerCopyRho::copyFrom(SCMapviewerCopyRhoB *b)
{
    int t1 = m_56;
    b->m_0 = t1;
    int t2 = m_52;
    return t2;
}

void CGGRVBOBackend::copyFrom(SCGGRVBOBackendB *b)
{
    int t = b->m_0;
    b->m_0 = m_20;
    m_20 = t;
    t = b->m_8;
    b->m_8 = m_28;
    m_28 = t;
    t = b->m_4;
    b->m_4 = m_24;
    m_24 = t;
    t = b->m_12;
    b->m_12 = m_32;
    m_32 = t;
    m_84 = 0;
    m_88 = 0;
}
