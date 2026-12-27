/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZNK7CHBListIiEixEi=0x080d3950 _ZN13CGModelMatrixC1ERKS_=0x093c63b0 */
#include "CG25DRenderer.h"
#include "CHBTrace.h"

extern "C" double sqrt(double value) __asm__("FUN_08048dcc");
extern "C" void glEnable(unsigned capability) __asm__("FUN_0804c1f8");
extern "C" void glDisable(unsigned capability) __asm__("FUN_08049ff4");
extern "C" void glMatrixMode(unsigned mode) __asm__("FUN_0804a0d4");
extern "C" void glPushMatrix() __asm__("FUN_0804c0a8");
extern "C" void glPopMatrix() __asm__("FUN_0804b564");
extern "C" void glLoadMatrixf(const float *matrix) __asm__("FUN_0804ada0");
extern "C" void glCullFace(unsigned mode) __asm__("FUN_0804c24c");
extern "C" void glShadeModel(unsigned mode) __asm__("FUN_0804c930");
extern "C" void glStencilFunc(unsigned function, int reference, unsigned mask) __asm__("FUN_080495e4");
extern "C" void glStencilOp(unsigned fail, unsigned depthFail, unsigned pass) __asm__("FUN_0804c604");

extern int rendererFlags __asm__("d_09a5f68c");
extern const CHBTraceInfo traceRenderCityModel __asm__("d_09d8a304");

template <> const int &CHBList<int>::operator[](int index) const;

enum {
    GL_LESS = 0x201,
    GL_BACK = 0x405,
    GL_CULL_FACE = 0xb44,
    GL_LIGHTING = 0xb50,
    GL_STENCIL_TEST = 0xb90,
    GL_NORMALIZE = 0xba1,
    GL_BLEND = 0xbe2,
    GL_TEXTURE_2D = 0xde1,
    GL_MODELVIEW = 0x1700,
    GL_PROJECTION = 0x1701,
    GL_FLAT = 0x1d00,
    GL_SMOOTH = 0x1d01,
    GL_KEEP = 0x1e00,
    GL_LIGHT0 = 0x4000
};

enum { HideModels = 8, HideLighting = 0x2000, FlatModels = 0x4000, ClipModels = 0x10000 };
enum { ModelConfiguration = 3 };

class CGModelMatrix {
public:
    CGModelMatrix(const CGModelMatrix &other);
    void set(float value, int row, int column) __asm__("FUN_093c640c");
    float at(int row, int column) const { return m_values[column][row]; }
    const float *values() const { return m_values[0]; }

private:
    float m_values[4][4];
};

static inline float largestScale(const CGGlobeScaleLevels &levels)
{
    float largest = 0;
    for (int i = 0; i < levels.count(); i++) {
        float scale = 1.0f / levels.at(i).m_scale;
        if (scale > largest)
            largest = scale;
    }
    return largest;
}

void CG25DRenderer::renderCityModel()
{
    CHBTrace trace(&traceRenderCityModel);
    if (m_models && !((rendererFlags & HideModels) > 0) && !m_fade && m_styles && m_styles->m_scenery && m_styles->m_scenery->isEnabled()) {
        float largest = largestScale(m_styles->m_style->m_modelScales);
        const double *scale = m_styles->m_camera.matrix();
        float length = sqrt(scale[0] * scale[0] + scale[3] * scale[3]);
        if (largest > length) {
            if ((rendererFlags & FlatModels) > 0)
                glShadeModel(GL_FLAT);
            else
                glShadeModel(GL_SMOOTH);
            int configuration = (*m_configurations)[ModelConfiguration];
            m_context.m_surface->setConfiguration(configuration);
            m_models->draw(m_layers, SGGlobeLight(0.0072f, 1.0f / 90, 0.01f), CScreenPoint(0, 0), m_mapScale, 0);
            m_context.m_surface->resetConfiguration();
            if ((rendererFlags & ClipModels) > 0) {
                glEnable(GL_STENCIL_TEST);
                createStencil();
                glStencilFunc(GL_LESS, 0, ~0u);
                glStencilOp(GL_KEEP, GL_KEEP, GL_KEEP);
                glDisable(GL_STENCIL_TEST);
            }
            glMatrixMode(GL_PROJECTION);
            glPushMatrix();
            CGModelMatrix matrix(*(const CGModelMatrix *)&m_projectionMatrix);
            float p21 = matrix.at(2, 1);
            float p22 = matrix.at(2, 2);
            float p31 = matrix.at(3, 1);
            float p32 = matrix.at(3, 2);
            float p33 = matrix.at(3, 3);
            float p23 = matrix.at(2, 3);
            const CGModelMatrix &view = *(const CGModelMatrix *)&m_viewMatrix;
            float v11 = view.at(1, 1);
            float v21 = view.at(2, 1);
            float v12 = view.at(1, 2);
            float v22 = view.at(2, 2);
            float v13 = view.at(1, 3);
            float v23 = view.at(2, 3);
            float v33 = view.at(3, 3);
            float depthTop = p21 * v11 + p22 * v21;
            float weightTop = p32 * v21;
            float ratio = v11 * v22 / v12;
            float depthSum = p21 * v13 + p22 * v23 + p23 * v33;
            float weightSum = p31 * v13 + p32 * v23 + p33 * v33;
            float weightScale = weightTop / (v21 - ratio);
            float weightSlope = -weightScale * v22 / v12;
            float weightOffset = (weightSum - weightScale * v23 - weightSlope * v13) / v33;
            float depthScale = depthTop / v21 / (1.0f - ratio / v21);
            float depthSlope = -depthScale * v22 / v12;
            float depthOffset = (depthSum - depthScale * v23 - depthSlope * v13) / v33;
            matrix.set(weightSlope, 3, 1);
            matrix.set(weightScale, 3, 2);
            matrix.set(weightOffset, 3, 3);
            matrix.set(depthSlope, 2, 1);
            matrix.set(depthScale, 2, 2);
            matrix.set(depthOffset, 2, 3);
            glLoadMatrixf(matrix.values());
            glMatrixMode(GL_MODELVIEW);
            glEnable(GL_CULL_FACE);
            glCullFace(GL_BACK);
            glEnable(GL_LIGHTING);
            glEnable(GL_LIGHT0);
            glEnable(GL_NORMALIZE);
            if ((rendererFlags & HideLighting) > 0) {
                glDisable(GL_NORMALIZE);
                glDisable(GL_LIGHTING);
            }
            if ((rendererFlags & ClipModels) > 0)
                glEnable(GL_STENCIL_TEST);
            m_models->finish();
            glDisable(GL_STENCIL_TEST);
            glMatrixMode(GL_PROJECTION);
            glPopMatrix();
            glMatrixMode(GL_MODELVIEW);
            glShadeModel(GL_FLAT);
            glDisable(GL_NORMALIZE);
            glDisable(GL_LIGHTING);
            glDisable(GL_LIGHT0);
            glDisable(GL_BLEND);
            glDisable(GL_TEXTURE_2D);
            glDisable(GL_CULL_FACE);
        }
    }
}
