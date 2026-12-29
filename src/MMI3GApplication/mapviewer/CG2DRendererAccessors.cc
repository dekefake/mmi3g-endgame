/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SG2DRendererData {
public:
    int m_0;
};

class CG2DRenderer {
public:
    SG2DRendererData *vf34() __asm__("FUN_09312c58");

private:
    int m_0[981];
    SG2DRendererData m_3924;
};

SG2DRendererData *CG2DRenderer::vf34()
{
    return &m_3924;
}
