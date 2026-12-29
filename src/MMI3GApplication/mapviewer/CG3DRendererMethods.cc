/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SG3DRendererData {
public:
    int m_0;
};

class CG3DRenderer {
public:
    void vf13c() __asm__("FUN_092f65f4");
    SG3DRendererData *vf34() __asm__("FUN_092f687c");
    void freeGraphicMemory() __asm__("FUN_092f78b0");
    void vf40() __asm__("FUN_092f7b14");

private:
    int m_0[974];
    SG3DRendererData m_3896;
};

void CG3DRenderer::vf13c()
{
}

SG3DRendererData *CG3DRenderer::vf34()
{
    return &m_3896;
}

void CG3DRenderer::vf40()
{
    freeGraphicMemory();
}
