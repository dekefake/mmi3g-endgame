/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGRLineContextData;
class SGRLineTransformData;

class CGCityVertexBuffers {
public:
    void unbind() __asm__("FUN_093c3458");

    int m_0;
};

class CGFrameBuffer {
public:
    void begin() __asm__("FUN_08d0f5f0");
    void end() __asm__("FUN_08d0f6b0");

    int m_0;
};

class CGGRLineContext {
public:
    SGRLineContextData *m_0;
};

class CGGRLineTransform {
public:
    void pop(CGGRLineContext *context) __asm__("FUN_092d00ac");

    int m_0;
    SGRLineTransformData *m_4;
};

class CGGRTile {
public:
    void loadPlainData() __asm__("FUN_092cf490");
    void loadTexturedData() __asm__("FUN_092cf4c4");
    void releaseBuffers() __asm__("FUN_092cf4f8");
};

class SGRLineContextData {
public:
    int m_0[2];
    CGFrameBuffer m_8;
};

class SGRLineTransformData {
public:
    int m_0[294];
    CGCityVertexBuffers m_1176;
};

void CGGRTile::releaseBuffers()
{
    loadTexturedData();
    loadPlainData();
}

void CGGRLineTransform::pop(CGGRLineContext *context)
{
    context->m_0->m_8.begin();
    m_4->m_1176.unbind();
    context->m_0->m_8.end();
}
