/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CG2DBuffer {
public:
    void clear() __asm__("FUN_09321094");
    void vfcc() __asm__("FUN_0932140c");
    void vfd0() __asm__("FUN_09321464");

    int m_0;
};

class CG2DRenderer {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2c() = 0;
    virtual void vf30() = 0;
    virtual void vf34() = 0;
    virtual void vf38() = 0;
    virtual void vf3c() = 0;
    virtual void vf40() = 0;
    virtual void vf44() = 0;
    virtual void vf48() = 0;
    virtual void vf4c() = 0;
    virtual void vf50() = 0;
    virtual void vf54() = 0;
    virtual void vf58() = 0;
    virtual void vf5c() = 0;
    virtual void vf60() = 0;
    virtual void vf64() = 0;
    virtual void vf68() = 0;
    virtual void vf6c() = 0;
    void vf110() __asm__("FUN_09312c80");
    void clear() __asm__("FUN_09312c9c");
    void vfcc() __asm__("FUN_09312e00");
    void vfd0() __asm__("FUN_09312e1c");
    void vf94() __asm__("FUN_093132c8");

private:
    int m_4[1011];
    CG2DBuffer m_4048;
};

void CG2DRenderer::vf110()
{
    m_4048.clear();
}

void CG2DRenderer::clear()
{
    m_4048.clear();
}

void CG2DRenderer::vfcc()
{
    m_4048.vfcc();
}

void CG2DRenderer::vfd0()
{
    m_4048.vfd0();
}

void CG2DRenderer::vf94()
{
    vf6c();
}
