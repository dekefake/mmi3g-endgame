/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRTileCache;
class CGSurfaceQnx;

class CG2DBuffer {
public:
    void clear() __asm__("FUN_09321094");
    void beginDrawing(CGSurfaceQnx *surface) __asm__("FUN_09321150");
    void endDrawing(CGSurfaceQnx *surface) __asm__("FUN_09321168");
    void invalidate() __asm__("FUN_09321180");

private:
    CGGRTileCache *m_0;
};

class CGFrameBuffer {
public:
    void begin() __asm__("FUN_08d0f5f0");
    void end() __asm__("FUN_08d0f6b0");

    int m_0;
};

class CGGRTileCache {
public:
    void invalidate() __asm__("FUN_0931de2c");
    void release() __asm__("FUN_0931dea0");
};

class CGSurfaceQnx {
public:
    int m_0[2];
    CGFrameBuffer m_8;
};

void CG2DBuffer::clear()
{
    m_0->release();
}

void CG2DBuffer::beginDrawing(CGSurfaceQnx *surface)
{
    surface->m_8.begin();
}

void CG2DBuffer::endDrawing(CGSurfaceQnx *surface)
{
    surface->m_8.end();
}

void CG2DBuffer::invalidate()
{
    m_0->invalidate();
}
