/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CG25DTileCache {
public:
    void releasePendingTextures() __asm__("FUN_09323d44");

    int m_0;
};

class SG25DRendererData {
public:
    int m_0;
};

class CG25DRenderer {
public:
    void releasePendingTextures() __asm__("FUN_0930c4a4");
    SG25DRendererData *vf34() __asm__("FUN_0930c514");

private:
    int m_0[875];
    CG25DTileCache m_3500;
    int m_3504[305];
    SG25DRendererData m_4724;
};

void CG25DRenderer::releasePendingTextures()
{
    m_3500.releasePendingTextures();
}

SG25DRendererData *CG25DRenderer::vf34()
{
    return &m_4724;
}
