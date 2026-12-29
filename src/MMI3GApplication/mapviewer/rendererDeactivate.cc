/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGGRSurface {
public:
    void deactivate() __asm__("FUN_08d07e38");
};

class CGSurfaceQnx {
    int m_0[87];
};

class CG2DBuffer {
public:
    void beginDrawing(CGSurfaceQnx *state) __asm__("FUN_09321150");
    void endDrawing(CGSurfaceQnx *state) __asm__("FUN_09321168");

private:
    int m_0;
};

void gfLock(void *renderer) __asm__("FUN_08d0f6cc");
void gfUnlock() __asm__("FUN_08d0f6e8");

class CG2DRenderer {
public:
    void vfbc() __asm__("FUN_093130c0");

private:
    int m_0[112];
    CGGRSurface *m_surface;
    int m_452[812];
    CGSurfaceQnx m_3700;
    CG2DBuffer m_buffer;
};

void CG2DRenderer::vfbc()
{
    m_buffer.beginDrawing(&m_3700);
    m_surface->deactivate();
    m_buffer.endDrawing(&m_3700);
}

class CGGlobeRenderer {
public:
    void vfbc() __asm__("FUN_0931b53c");

private:
    int m_0[112];
    CGGRSurface *m_surface;
};

void CGGlobeRenderer::vfbc()
{
    gfLock(this);
    m_surface->deactivate();
    gfUnlock();
}
