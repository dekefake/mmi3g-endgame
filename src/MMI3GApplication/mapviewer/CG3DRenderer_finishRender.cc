/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 memset=0x0804b7cc memcpy=0x08049910 __movstrSI12_i4=0x0804d180 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _FSin=0x0804a10c sqrtf=0x08049788 tanf=0x0804c5b0 atanf=0x0804c984 fprintf=0x0804a7f0 _ZN14CGRenderTarget4lockEv=0x08d0f5f0 _ZN8CGAGLQnx11makeCurrentEP12CGSurfaceQnx=0x08d08be4 _ZN9CGAGLBase5clearEv=0x08d0e050 */
#include "CG3DRenderer.h"
#include "CGAGLQnx.h"
#include "CG3DBrunnelMgr.h"
#include "CGFaceRenderer.h"
#include "CHBTrace.h"

struct SGStandardFile;

extern "C" void *memcpy(void *target, const void *source, unsigned size);
extern "C" double sqrt(double value) __asm__("FUN_08048dcc");
extern "C" float sqrtf(float value);
extern "C" float tanf(float value);
extern "C" float atanf(float value);
extern "C" float _FSin(float angle, unsigned quadrant);
extern "C" int fprintf(SGStandardFile *file, const char *format, ...) __asm__("FUN_0804a7f0");
extern "C" unsigned glGetError() __asm__("FUN_0804b28c");
extern "C" void glEnable(unsigned capability) __asm__("FUN_0804c1f8");
extern "C" void glDisable(unsigned capability) __asm__("FUN_08049ff4");
extern "C" void glEnableClientState(unsigned array) __asm__("FUN_080499d4");
extern "C" void glDisableClientState(unsigned array) __asm__("FUN_0804c658");
extern "C" void glMatrixMode(unsigned mode) __asm__("FUN_0804a0d4");
extern "C" void glLoadIdentity() __asm__("FUN_0804b3f8");
extern "C" void glPushMatrix() __asm__("FUN_0804c0a8");
extern "C" void glPopMatrix() __asm__("FUN_0804b564");
extern "C" void glTranslatef(float x, float y, float z) __asm__("FUN_0804cd58");
extern "C" void glRotatef(float angle, float x, float y, float z) __asm__("FUN_08049590");
extern "C" void glScalef(float x, float y, float z) __asm__("FUN_0804c968");
extern "C" void glCullFace(unsigned mode) __asm__("FUN_0804c24c");
extern "C" void glShadeModel(unsigned mode) __asm__("FUN_0804c930");
extern "C" void glColor4f(float red, float green, float blue, float alpha) __asm__("FUN_0804cf18");
extern "C" void glDepthMask(unsigned char isEnabled) __asm__("FUN_0804a064");
extern "C" void glHint(unsigned target, unsigned mode) __asm__("FUN_08048e90");
extern "C" void glLightf(unsigned light, unsigned name, float value) __asm__("FUN_0804b05c");
extern "C" void glLightfv(unsigned light, unsigned name, const float *values) __asm__("FUN_0804b254");
extern "C" void glMaterialfv(unsigned face, unsigned name, const float *values) __asm__("FUN_0804c86c");
extern "C" void glClear(unsigned buffers) __asm__("FUN_0804c47c");
extern "C" void glFinish() __asm__("FUN_080498d8");
void setTextureEnvironment(int target, int name, int value) __asm__("FUN_08cf92a4");

extern const CHBTraceInfo traceCG3DRendererFinishRender __asm__("d_09d8a130");
extern const float materialColor[4] __asm__("d_09a0ada4");
extern SGStandardFile standardError __asm__("d_09a61720");
extern int terrainOptions __asm__("d_09a5f67c");
extern const char textFileError[] __asm__("s_09a0a7ac");
extern const char textError[] __asm__("s_09a0a7c4");
extern const char textFacesFailed[] __asm__("s_09a0adb4");
extern const char textNamingNotFinished[] __asm__("s_09a0add8");
extern const char textUpdateFrequency[] __asm__("s_09a0adfc");

enum { NoFaces = 1 };
enum { ActiveNavigation = 7 };

enum {
    GL_DEPTH_BUFFER_BIT = 0x100,
    GL_FRONT_AND_BACK = 0x408,
    GL_BACK = 0x405,
    GL_CULL_FACE = 0xb44,
    GL_LIGHTING = 0xb50,
    GL_DEPTH_TEST = 0xb71,
    GL_NORMALIZE = 0xba1,
    GL_BLEND = 0xbe2,
    GL_PERSPECTIVE_CORRECTION_HINT = 0xc50,
    GL_LINE_SMOOTH_HINT = 0xc52,
    GL_FOG_HINT = 0xc54,
    GL_FASTEST = 0x1101,
    GL_NICEST = 0x1102,
    GL_AMBIENT = 0x1200,
    GL_DIFFUSE = 0x1201,
    GL_SPECULAR = 0x1202,
    GL_POSITION = 0x1203,
    GL_SPOT_DIRECTION = 0x1204,
    GL_SPOT_CUTOFF = 0x1206,
    GL_EMISSION = 0x1600,
    GL_AMBIENT_AND_DIFFUSE = 0x1602,
    GL_MODELVIEW = 0x1700,
    GL_TEXTURE = 0x1702,
    GL_SMOOTH = 0x1d01,
    GL_REPLACE = 0x1e01,
    GL_MODULATE = 0x2100,
    GL_TEXTURE_ENV_MODE = 0x2200,
    GL_TEXTURE_ENV = 0x2300,
    GL_LIGHT0 = 0x4000,
    GL_LIGHT1 = 0x4001,
    GL_VERTEX_ARRAY = 0x8074,
    GL_NORMAL_ARRAY = 0x8075,
    GL_TEXTURE_COORD_ARRAY = 0x8078
};

inline void CG3DBrunnel::invalidate()
{
    for (int i = 0; i < m_segments.count(); i++) {
        if (segment(i))
            segment(i)->invalidate();
    }
}

inline void CG3DBrunnelMgr::invalidate()
{
    for (int i = 0; i < m_brunnels.count(); i++)
        brunnel(i)->invalidate();
}

static inline float sine(float angle) { return _FSin(angle, 0); }
static inline float cosine(float angle) { return _FSin(angle, 1); }

static inline const CGGlobeCamera &cameraOf(const CG3DCamera *projection)
{
    return *reinterpret_cast<const CGGlobeCamera *>(projection);
}

static inline CG3DBrunnelMgr *brunnelsOf(CGGlobeTunnels *tunnels) { return reinterpret_cast<CG3DBrunnelMgr *>(tunnels); }

static inline void setSize(SGGlobeAngles &size, float height, float aspect)
{
    size.m_y = height;
    size.m_x = size.m_y * aspect;
}

inline void CGGlobeFrustum::setPerspective(float angle, float aspect, float nearPlane, float farPlane)
{
    m_near = nearPlane;
    m_far = farPlane;
    float slope = tanf(angle * 0.017453292f * 0.5f);
    setSize(m_nearSize, m_near * slope, aspect);
    setSize(m_farSize, m_far * slope, aspect);
}

static inline SGGlobePosition operator-(const SGGlobePosition &a, const SGGlobePosition &b)
{
    return SGGlobePosition(a.x() - b.x(), a.y() - b.y());
}

static inline double lengthOf(const double *matrix)
{
    return sqrt(matrix[0] * matrix[0] + matrix[3] * matrix[3]);
}

static inline void checkError(CHBTrace &trace, int line)
{
    unsigned error = glGetError();
    if (error) {
        fprintf(&standardError, textFileError, fileCG3DRenderer, line, error);
        trace.warning(textError, line, error);
    }
}

void CG3DRenderer::finishRender()
{
    CHBTrace trace(&traceCG3DRendererFinishRender);
    if (!m_3796 && m_projection && m_styles) {
        m_3796 = 1;
        double scale = lengthOf(m_projection->viewMatrix());
        SGGlobePosition center = cameraOf(m_projection).pose().center();
        SGGlobeContext &context = m_context;
        context.surface()->m_target.lock();
        context.graphics()->makeCurrent(context.surface());
        float distance;
        float left;
        float right;
        float bottom;
        float top;
        float near;
        float far;
        calculateFrustum(*m_projection, distance, left, right, bottom, top, near, far);
        beginProjection(1, distance, left, right, bottom, top, near, far);
        glTranslatef(0, 0, -m_scaledHeight * heightScale());
        setLight();
        glEnableClientState(GL_VERTEX_ARRAY);
        context.graphics()->clear();
        glMatrixMode(GL_TEXTURE);
        glLoadIdentity();
        glMatrixMode(GL_MODELVIEW);
        glCullFace(GL_BACK);
        glShadeModel(GL_SMOOTH);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glDepthMask(1);
        glHint(GL_FOG_HINT, GL_FASTEST);
        glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);
        glHint(GL_PERSPECTIVE_CORRECTION_HINT, GL_NICEST);
        glEnable(GL_DEPTH_TEST);
        glEnable(GL_NORMALIZE);
        glEnable(GL_LIGHTING);
        glEnable(GL_LIGHT0);
        glEnable(GL_CULL_FACE);
        glEnableClientState(GL_NORMAL_ARRAY);
        glEnableClientState(GL_TEXTURE_COORD_ARRAY);
        clear();
        glPushMatrix();
        const SGGlobePose &pose = cameraOf(m_projection).pose();
        glScalef(scale, scale, scale);
        glRotatef(cameraOf(m_projection).pose().heading(), 0, 0, 1.0f);
        glTranslatef(-(float)pose.center().x(), -(float)pose.center().y(), 0);
        if (m_hasTint > 0) {
            float intensity = 1.0f;
            SGLightVector diffuse;
            diffuse.m_values[3] = 1.0f;
            diffuse.m_values[0] = (1.0f - m_tintRed) * m_tintStrength * intensity;
            diffuse.m_values[1] = (1.0f - m_tintGreen) * m_tintStrength * intensity;
            diffuse.m_values[2] = (1.0f - m_tintBlue) * m_tintStrength * intensity;
            SGLightVector direction;
            direction.m_values[2] = -1.0f;
            SGLightVector ambient;
            ambient.m_values[3] = 1.0f;
            glEnable(GL_LIGHT1);
            float height = 0;
            SGGlobeVector target(m_highlightTargetX, m_highlightTargetY);
            if (heightAt(height, target)) {
                SGLightVector position;
                position.m_values[3] = 1.0f;
                position.m_values[0] = m_highlightTargetX;
                position.m_values[1] = m_highlightTargetY;
                position.m_values[2] = height + 100.0 / scale;
                glLightfv(GL_LIGHT1, GL_POSITION, position.m_values);
            }
            glLightf(GL_LIGHT1, GL_SPOT_CUTOFF, 20.0f);
            glLightfv(GL_LIGHT1, GL_SPOT_DIRECTION, direction.m_values);
            glLightfv(GL_LIGHT1, GL_DIFFUSE, diffuse.m_values);
            glLightfv(GL_LIGHT1, GL_AMBIENT, ambient.m_values);
        }
        float material[4];
        memcpy(material, materialColor, sizeof material);
        SGLightVector none;
        none.m_values[3] = 1.0f;
        glMaterialfv(GL_FRONT_AND_BACK, GL_AMBIENT_AND_DIFFUSE, material);
        glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, none.m_values);
        glMaterialfv(GL_FRONT_AND_BACK, GL_EMISSION, none.m_values);
        float nearPlane = m_projection->nearDistance();
        float farPlane = m_mapScale * scale + m_projection->height();
        SGFacePosition view = cameraOf(m_projection).direction();
        SG3DVertex direction(view.x(), view.y(), view.z(), 0);
        const double areaX = m_heightArea.x();
        const double areaY = m_heightArea.y();
        SGGlobePosition offset(center);
        offset.m_x -= areaX;
        offset.m_y -= areaY;
        SG3DVertex eye(offset.x() - direction.x() * m_mapScale, offset.y() - direction.y() * m_mapScale, m_height - direction.z() * m_mapScale);
        SG3DVertex up(0, 0, 1);
        double length = lengthOf(cameraOf(m_projection).matrix());
        {
            SGGlobeVector spacing(0.0072f, 1.0f / 90);
            CGGlobeFrustum &frustum = reinterpret_cast<CGGlobeFrustum &>(m_layers);
            frustum.setPerspective(m_projection->angle(), (float)m_context.m_device->m_size.m_x / m_context.m_device->m_size.m_y, nearPlane, farPlane);
            CGGlobeVector front(view.x(), view.y(), view.z(), 0);
            CGGlobeVector top(0, 0, 1.0f);
            CGGlobeVector origin(center.x() / length - distance * direction.x(), center.y() / length - distance * direction.y(),
                m_height / length - direction.z() * distance);
            frustum.setScale(CGGlobeVector(length, length, length));
            frustum.setView(origin, front, top);
        }
        glMatrixMode(GL_TEXTURE);
        glLoadIdentity();
        glMatrixMode(GL_MODELVIEW);
        glPushMatrix();
        glScalef(1.0f, 1.0f, heightScale());
        if (!m_viewChanges.flags()) {
            setupFog(distance);
            enableFog();
        }
        if (!m_viewChanges.flags())
            drawTerrain();
        glPopMatrix();
        if (!m_viewChanges.flags() && m_tunnels) {
            glDisable(GL_DEPTH_TEST);
            glDisable(GL_CULL_FACE);
            if (m_styles && m_styles->m_mode >> ActiveNavigation & 1)
                brunnelsOf(m_tunnels)->invalidate();
            if (m_isFlat)
                brunnelsOf(m_tunnels)->setScale(0);
            else
                brunnelsOf(m_tunnels)->setScale(heightScale());
            reinterpret_cast<CG3DBrunnelMgr *>(m_tunnels)->drawAll(m_stripeSize.x() / m_tileWidth, m_styles ? m_viewScale : 0, (int)&m_frustum, (CGVertexBufferManager *)m_816,
                reinterpret_cast<CGBrunnelTextures *>(&m_surfaces), m_context.m_surface->kind() == CGAGLBase::CarmineMode);
            glEnable(GL_CULL_FACE);
            glEnable(GL_DEPTH_TEST);
        }
        disableFog();
        glDisable(GL_LIGHTING);
        glDisableClientState(GL_NORMAL_ARRAY);
        float depth = (m_isPerspective ? m_context.m_device->m_size.m_y : m_depth) / scale;
        if (!m_viewChanges.flags()) {
            if (!m_isPerspective && m_styles) {
                void *sky = m_styles->m_style->m_skyStyle;
                if (sky) {
                    float radius = depth * cameraOf(m_projection).range();
                    float angle = cameraOf(m_projection).horizontalAngle() / 114.59155902616465;
                    float slope = -2.0f * m_mapScale * cosine(angle);
                    float square = m_mapScale * m_mapScale - depth * depth;
                    float reach = slope * -0.5f + sqrtf(slope * slope * 0.25f - square);
                    float side = sine(angle) * reach;
                    float ahead = cosine(angle) * reach - m_mapScale;
                    float beyond = radius - depth;
                    float rest = depth - ahead;
                    SGFacePosition look = view;
                    look.m_z = 0;
                    look.normalize();
                    look *= beyond;
                    SGGlobePosition position = center - SGGlobePosition(look.x(), look.y());
                    glPushMatrix();
                    glScalef(1.0f, 1.0f, heightScale());
                    float skyScale = heightScale();
                    side *= (rest + ahead) / ahead;
                    float opening = 2.0f * atanf(side / (ahead + beyond + rest)) * 57.29577951308232;
                    m_sky->draw((CGMapStyleSky *)sky, reinterpret_cast<const CGMapProjection *>(m_projection), m_fogKind, skyScale, m_height,
                        reinterpret_cast<const CGMapPosition &>(position), scale, radius, opening);
                    glPopMatrix();
                }
            }
            if (!m_viewChanges.flags() && !m_isPerspective) {
                enableFog();
                drawModels();
                disableFog();
            }
        }
        setTextureEnvironment(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_MODULATE);
        glPushMatrix();
        if (!m_viewChanges.flags() && !((terrainOptions & NoFaces) > 0)) {
            if (m_5128) {
                if (!drawTexturedFaces(reinterpret_cast<const SGFaceCenter &>(center), depth, 1.0 / scale)) {
                    trace.info(textFacesFailed);
                    m_redrawDelay = 10;
                }
            } else {
                trace.info(textNamingNotFinished);
                m_redrawDelay = 10;
            }
        }
        setTextureEnvironment(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_REPLACE);
        if (!m_viewChanges.flags()) {
            if (m_styles) {
                float height = 0;
                SGGlobeVector position(m_styles->m_position.x(), m_styles->m_position.y());
                int isInside = m_tunnels && m_tunnels->findHeight(m_styles->m_position.x(), m_styles->m_position.y(), height, m_styles->m_direction, m_viewScale);
                if (!isInside) {
                    if (heightAt(height, position) != 1)
                        height = 0;
                    height *= heightScale();
                }
                SG3DVertex point(m_styles->m_position.x(), m_styles->m_position.y(), height);
                if (m_frustum.isVisible(point, 50.0 / scale)) {
                    enableFog();
                    draw3DCarsor(m_styles, 1, tilt(m_projection), height);
                    disableFog();
                }
            }
            if (!m_viewChanges.flags() && m_styles && m_styles->m_isLightVisible && m_projection) {
                glEnable(GL_BLEND);
                glEnable(GL_DEPTH_TEST);
                glClear(GL_DEPTH_BUFFER_BIT);
                glEnable(GL_NORMALIZE);
                glPushMatrix();
                m_light.draw(tilt(m_projection), m_styles->m_style, m_816);
                glPopMatrix();
                glDisable(GL_BLEND);
            }
        }
        glPopMatrix();
        glDisable(GL_CULL_FACE);
        glDisable(GL_DEPTH_TEST);
        glDepthMask(0);
        glPopMatrix();
        glPopMatrix();
        if (m_hasTint > 0)
            glDisable(GL_LIGHT1);
        if (m_context.graphics()->clientVersion() == CGAGLBase::PbufferMode || !m_context.graphics()->clientVersion())
            glFinish();
        checkError(trace, 3989);
        m_context.graphics()->makeUncurrent();
        m_context.surface()->m_target.unlock();
    }
    if (!m_viewChanges.flags() && (!m_meshSource || m_4432)) {
        m_redrawDelay = 10;
        trace.info(textUpdateFrequency, m_meshSource == 0, m_4432);
    }
}
