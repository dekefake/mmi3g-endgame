/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CGDrawMatrixC1Ev=0x093c6644 */
#include "CG3DRenderer.h"
#include "CGFaceRenderer.h"

extern "C" void glMatrixMode(unsigned mode) __asm__("FUN_0804a0d4");
extern "C" void glPushMatrix() __asm__("FUN_0804c0a8");
extern "C" void glLoadIdentity() __asm__("FUN_0804b3f8");
extern "C" void glMultMatrixf(const float *matrix) __asm__("FUN_0804ada0");
extern "C" void glViewport(int x, int y, int width, int height) __asm__("FUN_0804a3ac");

void setOrthogonalProjection(float left, float right, float bottom, float top, float near, float far) __asm__("FUN_08cf927c");

enum { GL_MODELVIEW = 0x1700, GL_PROJECTION = 0x1701 };

extern const CHBTraceInfo traceCG3DRendererSetupProjection __asm__("d_09d8a070");
extern const char textPitch[] __asm__("s_09a0aab4");
extern int terrainOptions __asm__("d_09a5f67c");

enum { PlainNearPlane = 0x2000 };

class CGDrawMatrix {
public:
    CGDrawMatrix();
    CGDrawMatrix(const CGDrawMatrix &other);
    CGDrawMatrix &operator=(const CGDrawMatrix &other) __asm__("FUN_093c63da");
    CGDrawMatrix operator*(const CGDrawMatrix &other) const __asm__("FUN_093c6660");
    void set(float value, unsigned row, unsigned column) __asm__("FUN_093c640c");
    void setPerspective(float left, float right, float bottom, float top, float near, float far) __asm__("FUN_093c67ac");
    void setTranslation(const SGFacePosition &offset) __asm__("FUN_093c6734");
    void setRotationX(float angle) __asm__("FUN_093c65bc");
    float at(int row, int column) const { return m_values[column][row]; }
    const float *values() const { return m_values[0]; }

private:
    float m_values[4][4];
};

static inline CGDrawMatrix translation(const SGFacePosition &offset)
{
    CGDrawMatrix matrix;
    matrix.setTranslation(offset);
    return matrix;
}

void CG3DRenderer::beginProjection(int isScaled, float distance, float left, float right, float bottom, float top, float near, float far)
{
    CHBTrace trace(&traceCG3DRendererSetupProjection);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();
    CGDrawMatrix view;
    float pitch = tilt(m_projection) / -57.29578f;
    trace.info(textPitch, pitch * 57.29577951308232);
    if (isScaled) {
        if (m_styles && m_styles->m_viewState->m_isRaised == 1) {
            updateHeightScale();
        } else {
            m_heightScale = 1.0f;
            m_nextHeightScale = 1.0f;
        }
    }
    SGFacePosition eye(0, 0, distance);
    view = view * translation(-eye);
    CGDrawMatrix rotation;
    rotation.setRotationX(pitch);
    view = view * rotation;
    glMultMatrixf(view.values());
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    const SGGlobeTarget &target = *(const SGGlobeTarget *)m_context.m_device;
    glViewport(0, target.m_bottom - target.m_size.m_y, target.m_size.m_x, target.m_size.m_y);
    if (m_isPerspective) {
        glLoadIdentity();
        setOrthogonalProjection(left, right, bottom, top, near, far);
    } else {
        CGDrawMatrix projection;
        projection.setPerspective(left, right, bottom, top, near, far);
        if ((terrainOptions & PlainNearPlane) <= 0) {
            float depthY = projection.at(2, 1);
            float depthZ = projection.at(2, 2);
            float weightZ = projection.at(3, 2);
            float depthOffset = projection.at(2, 3);
            float viewYY = view.at(1, 1);
            float viewZY = view.at(2, 1);
            float viewYZ = view.at(1, 2);
            float viewZZ = view.at(2, 2);
            float offset = view.at(2, 3);
            float depthSum = (depthY * viewYY + depthZ * viewZY) / viewZY;
            float end = depthZ * offset + depthOffset;
            float end0 = -offset;
            float weight = weightZ * viewZY / (viewZY - viewYY * viewZZ / viewYZ);
            float weightY = -weight * viewZZ / viewYZ;
            float weightOffset = end0 - weight * offset;
            float depth = depthSum / (1.0f - viewYY * viewZZ / viewYZ / viewZY);
            float slope = -depth * viewZZ / viewYZ;
            float depthEnd = end - depth * offset;
            projection.set(weightY, 3, 1);
            projection.set(weight, 3, 2);
            projection.set(weightOffset, 3, 3);
            projection.set(slope, 2, 1);
            projection.set(depth, 2, 2);
            projection.set(depthEnd, 2, 3);
        }
        glMultMatrixf(projection.values());
    }
    glMatrixMode(GL_MODELVIEW);
}
