/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRMapFillStyle;
class SGMapFillStyle;

class SGRendererData {
public:
    int m_0;
};

class CRendererData {
public:
    void add(CGGRMapFillStyle *style) __asm__("FUN_092f16fc");
    void add(CGGRMapFillStyle *style, const SGMapFillStyle &original) __asm__("FUN_092f176c");
    void vfc4() __asm__("FUN_092f197c");

    int m_0;
};

class CGRenderer {
public:
    void vf8c() __asm__("FUN_0931b324");
    void vf94() __asm__("FUN_0931b358");
    SGRendererData *vfa0() __asm__("FUN_0931b3ce");
    void vfb8() __asm__("FUN_0931b52c");
    void vffc() __asm__("FUN_0931b594");
    void vfc4() __asm__("FUN_0931b5d8");
    void add(CGGRMapFillStyle *style, const SGMapFillStyle &original) __asm__("FUN_0931b5f4");
    void vfcc(CGGRMapFillStyle *style) __asm__("FUN_0931b610");
    void vfd8() __asm__("FUN_0931b660");
    void vf110() __asm__("FUN_0931ba8c");

private:
    int m_0[116];
    SGRendererData m_464;
    int m_468[74];
    CRendererData m_764;
};

void CGRenderer::vf8c()
{
}

void CGRenderer::vf94()
{
}

SGRendererData *CGRenderer::vfa0()
{
    return &m_464;
}

void CGRenderer::vfb8()
{
}

void CGRenderer::vffc()
{
}

void CGRenderer::vfc4()
{
    m_764.vfc4();
}

void CGRenderer::add(CGGRMapFillStyle *style, const SGMapFillStyle &original)
{
    m_764.add(style, original);
}

void CGRenderer::vfcc(CGGRMapFillStyle *style)
{
    m_764.add(style);
}

void CGRenderer::vfd8()
{
}

void CGRenderer::vf110()
{
}
