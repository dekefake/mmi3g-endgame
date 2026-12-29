/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGGRImageJobC1EiiRK10SImageSizeii=0x09328b04 _ZN16CCreateBufferJobC1EP12CG2DRendereri=0x093277d4 _ZN16CMapviewerGRJob8C1Eii=0x093280a0 _ZN16CMapviewerGRJob9C1Eiiii=0x09328990 _ZN7CGGRJobC2Ej=0x0931f7a4 _ZTV12CGGRImageJob=0x09a0f05c _ZTV16CCreateBufferJob=0x09a0ec54 _ZTV16CMapviewerGRJob8=0x09a0ee24 _ZTV16CMapviewerGRJob9=0x09a0f014 */
#pragma interface

class CGGRJob {
public:
    CGGRJob(unsigned type);
    virtual void vf00();

    int m_4[5];
};

class CG2DRenderer;

struct SImageSize {
    int width;
    int height;
};

class CCreateBufferJob : public CGGRJob {
public:
    CCreateBufferJob(CG2DRenderer *renderer, int size);

private:
    CG2DRenderer *m_renderer;
    int m_size;
};

CCreateBufferJob::CCreateBufferJob(CG2DRenderer *renderer, int size) : CGGRJob(11), m_renderer(renderer), m_size(size)
{
}

class CMapviewerGRJob8 : public CGGRJob {
public:
    CMapviewerGRJob8(int b, int c);

private:
    int m_24;
    int m_28;
};

CMapviewerGRJob8::CMapviewerGRJob8(int b, int c) : CGGRJob(7), m_24(b), m_28(c)
{
}

class CMapviewerGRJob9 : public CGGRJob {
public:
    CMapviewerGRJob9(int b, int c, int d, int e);

private:
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CMapviewerGRJob9::CMapviewerGRJob9(int b, int c, int d, int e) : CGGRJob(19), m_24(e), m_28(b), m_32(c), m_36(d)
{
}

class CGGRImageJob : public CGGRJob {
public:
    CGGRImageJob(int b, int c, const SImageSize &size, int e, int f);

private:
    int m_24;
    int m_28;
    int m_32;
    int m_width;
    int m_height;
    int m_44;
};

CGGRImageJob::CGGRImageJob(int b, int c, const SImageSize &size, int e, int f)
    : CGGRJob(16), m_24(f), m_28(b), m_32(c), m_width(size.width), m_height(size.height), m_44(e)
{
}
