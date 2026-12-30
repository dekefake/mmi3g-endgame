/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CG2DRenderer;
class CG2DRendererData;
class CGGR2DFramebufferBackendFixed;
class CGGRFixedMatrix;

class CG2DRendererData {
public:
    CG2DRendererData &operator=(const CG2DRendererData &other)
    {
        m_0 = other.m_0;
        m_4 = other.m_4;
        return *this;
    }

    int m_0;
    int m_4;
};

class CG2DRenderer {
public:
    void vf28(CG2DRendererData &size) const __asm__("FUN_09312d3c");

    int m_0[925];
    CG2DRendererData m_3700;
};

class CGGRFixedMatrix {
public:
    void setIdentity()
    {
        m_0 = 65536;
        m_4 = 0;
        m_8 = 0;
        m_12 = 65536;
    }

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGGR2DFramebufferBackendFixed {
public:
    void vf34() __asm__("FUN_0932e11c");
    void vf50() __asm__("FUN_0932e2cc");

    int m_0[27];
    CGGRFixedMatrix m_108;
};

void CG2DRenderer::vf28(CG2DRendererData &size) const
{
    size = m_3700;
}

void CGGR2DFramebufferBackendFixed::vf34()
{
    m_108.setIdentity();
}

void CGGR2DFramebufferBackendFixed::vf50()
{
    m_108.setIdentity();
}
