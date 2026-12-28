/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-builtin -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CGFaceRenderer.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo traceDrawShadow __asm__("d_09d89070");
extern const char worldFormat[] __asm__("s_09a02434");
extern const char texturedFaceFile[] __asm__("s_09a02390");

static inline float component(const SGWindowPosition &position, unsigned index)
{
    if (index > 3)
        hbAssertFailed(331, texturedFaceFile);
    return position.m_values[index];
}

static inline void setPosition(SGFacePosition &position, float x, float y, float z)
{
    position.m_x = x;
    position.m_y = y;
    position.m_z = z;
}

void CGFaceRenderer::drawShadow(const CGFaceTexture &texture, const SGFacePosition &position, float height, float anchorX, float anchorY, float alpha)
{
    CHBTrace trace(&traceDrawShadow);
    trace.info(worldFormat, position.x(), position.y(), position.z(), anchorX, anchorY, height, m_pixelScale);
    SGWindowPosition window = windowPosition(SGFacePosition(position.x(), position.y(), position.z() + height * m_pixelScale));
    float x = anchorX * m_pixelScale;
    float y = (m_shadowSlope * height + anchorY) * m_pixelScale;
    float z = m_yawPitchCosSin * height * m_pixelScale;
    float width = texture.width() * m_pixelScale;
    float length = texture.height() * m_pixelScale;
    SGFacePosition bottomLeft(x - width, y - length, z);
    SGFacePosition bottomRight(x + 2 * width, y - length, z);
    SGFacePosition topRight(x + 2 * width, y + 2 * length, z);
    SGFacePosition topLeft(x - width, y + 2 * length, z);
    SGWindowPosition bottomLeftWindow = windowPosition(m_rotation * bottomLeft + position);
    SGWindowPosition bottomRightWindow = windowPosition(m_rotation * bottomRight + position);
    SGWindowPosition topRightWindow = windowPosition(m_rotation * topRight + position);
    SGWindowPosition topLeftWindow = windowPosition(m_rotation * topLeft + position);
    setPosition(bottomLeft, component(bottomLeftWindow, 0), component(bottomLeftWindow, 1), component(window, 2));
    setPosition(bottomRight, component(bottomRightWindow, 0), component(bottomRightWindow, 1), component(window, 2));
    setPosition(topLeft, component(topLeftWindow, 0), component(topLeftWindow, 1), component(window, 2));
    setPosition(topRight, component(topRightWindow, 0), component(topRightWindow, 1), component(window, 2));
    alpha *= 0.5f;
    SGFaceColor color(0, 0, 0, alpha);
    SGFaceVertex *vertices = addScreenFace();
    if (!vertices)
        return;
    setFaceVertices(vertices, m_shadow, bottomLeft, bottomRight, topRight, topLeft, color, m_verticesPerFace == VerticesPerTriangleFace);
}
