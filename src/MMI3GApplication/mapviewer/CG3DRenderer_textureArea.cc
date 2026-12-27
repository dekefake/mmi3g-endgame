/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN12CGDrawMatrixC1Ev=0x093c6644 _ZN16SGGlobePixelRect9normalizeEv=0x080bc260 */
#include "CG3DRenderer.h"
#include "CGFaceRenderer.h"

extern "C" float ceilf(float value) __asm__("FUN_0804c594");

class CGDrawMatrix {
public:
    CGDrawMatrix();
    void setRotationX(float angle) __asm__("FUN_093c65bc");
    SGFacePosition operator*(const SGFacePosition &position) const __asm__("FUN_093c69d4");

private:
    float m_values[4][4];
};

void CG3DRenderer::updateTextureArea(const CG3DCamera &camera, const float distance, const float bottom, const float top, const float near, const float far)
{
    float height = camera.height();
    SGFacePosition eye(0, 0, distance);
    float angle = tilt(&camera);
    angle = angle / 57.29577951308232;
    CGDrawMatrix rotation;
    rotation.setRotationX(angle);
    SGFacePosition origin = rotation * eye;
    float low;
    float high;
    if (m_isPerspective) {
        low = bottom;
        high = top;
    } else {
        SGFacePosition lower = rotation * SGFacePosition(0, near, bottom);
        SGFacePosition upper = rotation * SGFacePosition(0, -near, -top);
        const float originY = origin.y();
        const float originZ = origin.z();
        low = lower.z() / lower.y() * originZ + originY;
        if (originZ * upper.z() > far * upper.y()) {
            high = upper.z() / upper.y() * originZ + originY;
            if (high > height)
                high = height;
        } else {
            high = height;
        }
    }
    m_depth = far - distance;
    float farLength = -high * origin.y() / eye.z() + eye.z();
    const SGGlobeWindow &window = camera.window();
    int farWidth = (int)ceilf(window.size().m_x * farLength / eye.z());
    float depth = eye.z();
    int nearWidth = (int)ceilf(window.size().m_x * (depth - origin.y() * low / depth) / depth);
    m_textureArea.setHeight((int)ceilf(high - low));
    float windowWidth = window.size().m_x;
    m_textureArea.setPosition(SGGlobePixelOffset((int)((1.0f - farWidth / windowWidth) * camera.offset().x()), (int)(camera.offset().y() - high)));
    m_textureArea.setWidth(farWidth);
    m_nearWidth = nearWidth;
}
