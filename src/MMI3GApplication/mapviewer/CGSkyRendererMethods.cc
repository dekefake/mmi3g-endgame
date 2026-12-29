/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSkyRenderer {
public:
    void drawStrip(const float *colors, const float *vertices, int count) __asm__("FUN_092ecf40");
    void drawTexturedStrip(const float *textureCoords, const float *vertices, int count) __asm__("FUN_092ecf90");
};

void glTexCoordPointer(int size, int type, int stride, const float *pointer) __asm__("FUN_08048c44");
void glDrawArrays(int mode, int first, int count) __asm__("FUN_08049e50");
void glVertexPointer(int size, int type, int stride, const float *pointer) __asm__("FUN_0804b5b8");
void glColorPointer(int size, unsigned type, int stride, const float *pointer) __asm__("FUN_0804c8c0");

void CGSkyRenderer::drawStrip(const float *colors, const float *vertices, int count)
{
    glColorPointer(4, 5126, 0, colors);
    glVertexPointer(3, 5126, 0, vertices);
    glDrawArrays(5, 0, count);
}

void CGSkyRenderer::drawTexturedStrip(const float *textureCoords, const float *vertices, int count)
{
    glTexCoordPointer(2, 5126, 0, textureCoords);
    glVertexPointer(3, 5126, 0, vertices);
    glDrawArrays(5, 0, count);
}
