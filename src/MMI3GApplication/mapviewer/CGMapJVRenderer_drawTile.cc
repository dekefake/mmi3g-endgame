/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: __fpscr_values=0x09a61230 memcpy=0x08049910 memset=0x0804b7cc _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN11CScreenRectC1Ev=0x080bbd60 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN7CGColorC1Ei=0x08cf939e _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN16CGManeuverSymbolC1Ev=0x080cf588 _ZZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE4left=0x09a6c588 _ZZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE5right=0x09a6c58c _ZZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE6bottom=0x09a6c590 _ZZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE3top=0x09a6c594 _ZZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE9nearPlane=0x09a6c598 _ZZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE8farPlane=0x09a6c59c _ZGVZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE4left=0x09a6c580 _ZGVZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE5right=0x09a6c578 _ZGVZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE6bottom=0x09a6c570 _ZGVZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE3top=0x09a6c568 _ZGVZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE9nearPlane=0x09a6c560 _ZGVZN15CGMapJVRenderer8drawTileERK12CGMapSurfaceP11CG3dJVScenePK14CGManeuverTileE8farPlane=0x09a6c558 _Sin=0x080490c0 glClearColor=0x0804b970 glClear=0x0804c47c glFinish=0x080498d8 glGenTextures=0x0804922c glDeleteTextures=0x0804cbd0 glBindTexture=0x0804c1a4 glMatrixMode=0x0804a0d4 glPushMatrix=0x0804c0a8 glPopMatrix=0x0804b564 glLoadIdentity=0x0804b3f8 glViewport=0x0804a3ac glScalef=0x0804c968 glTranslatef=0x0804cd58 glRotatef=0x08049590 glEnable=0x0804c1f8 glDisable=0x08049ff4 glBlendFunc=0x0804d084 glEnableClientState=0x080499d4 glDisableClientState=0x0804c658 glTexEnvf=0x0804c054 glColor4f=0x0804cf18 glTexCoordPointer=0x08048c44 glNormalPointer=0x0804c9a0 glVertexPointer=0x0804b5b8 glDrawArrays=0x08049e50 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGMapJVRenderer.h"
#include "CG3dJVScene.h"
#include "CGManeuverTile.h"
#include "CHBTrace.h"

class CGGMemTracker {
public:
    void begin(const CHBString &owner) __asm__("FUN_08cf74ac");
    void end() __asm__("FUN_08cf67f4");
    void addTexture(unsigned texture) __asm__("FUN_08cf64c4");
};

extern "C" {
double _Sin(double angle, unsigned quadrant);
void glClearColor(float red, float green, float blue, float alpha);
void glClear(unsigned buffers);
void glFinish();
void glGenTextures(int count, unsigned *textures);
void glDeleteTextures(int count, const unsigned *textures);
void glBindTexture(unsigned target, unsigned texture);
void glMatrixMode(unsigned mode);
void glPushMatrix();
void glPopMatrix();
void glLoadIdentity();
void glViewport(int x, int y, int width, int height);
void glScalef(float x, float y, float z);
void glTranslatef(float x, float y, float z);
void glRotatef(float angle, float x, float y, float z);
void glEnable(unsigned capability);
void glDisable(unsigned capability);
void glBlendFunc(unsigned source, unsigned destination);
void glEnableClientState(unsigned array);
void glDisableClientState(unsigned array);
void glTexEnvf(unsigned target, unsigned name, float value);
void glColor4f(float red, float green, float blue, float alpha);
void glTexCoordPointer(int size, unsigned type, int stride, const void *pointer);
void glNormalPointer(unsigned type, int stride, const void *pointer);
void glVertexPointer(int size, unsigned type, int stride, const void *pointer);
void glDrawArrays(unsigned mode, int first, int count);
}

void setTextureParameter(unsigned target, unsigned name, int value) __asm__("FUN_08cf9290");
void setFrustum(float left, float right, float bottom, float top, float nearPlane, float farPlane) __asm__("FUN_08cf9268");

enum {
    GL_TRIANGLE_STRIP = 5,
    GL_SRC_ALPHA = 0x302,
    GL_ONE_MINUS_SRC_ALPHA = 0x303,
    GL_LINE_SMOOTH = 0xb20,
    GL_DEPTH_TEST = 0xb71,
    GL_BLEND = 0xbe2,
    GL_TEXTURE_2D = 0xde1,
    GL_FLOAT = 0x1406,
    GL_MODELVIEW = 0x1700,
    GL_PROJECTION = 0x1701,
    GL_REPLACE = 0x1e01,
    GL_TEXTURE_ENV_MODE = 0x2200,
    GL_TEXTURE_ENV = 0x2300,
    GL_LINEAR = 0x2601,
    GL_TEXTURE_MAG_FILTER = 0x2800,
    GL_TEXTURE_MIN_FILTER = 0x2801,
    GL_TEXTURE_WRAP_S = 0x2802,
    GL_TEXTURE_WRAP_T = 0x2803,
    GL_REPEAT = 0x2901,
    GL_COLOR_BUFFER_BIT = 0x4000,
    GL_VERTEX_ARRAY = 0x8074,
    GL_NORMAL_ARRAY = 0x8075,
    GL_COLOR_ARRAY = 0x8076,
    GL_TEXTURE_COORD_ARRAY = 0x8078
};

extern CGGMemTracker memoryTracker __asm__("d_09d0b444");
class CGMemoryScope {
public:
    CGMemoryScope(const char *owner) { memoryTracker.begin(CHBString(owner)); }
    ~CGMemoryScope() { memoryTracker.end(); }
};

struct SNormals {
    float m_normals[4][3];
};

struct STextureCorners {
    float m_corners[4][2];
};

extern const CScreenPoint nullScreenPoint __asm__("d_09a6c514");
extern const CHBTraceInfo traceDrawSymbol3d __asm__("d_09a6c534");
extern const char s_transformation[] __asm__("s_093e0de8");
extern const char s_drawing[] __asm__("s_093e0e30");
extern const char s_owner[] __asm__("s_093e0e40");
extern const char s_isTunnel[] __asm__("s_093e0e4c");
extern const SNormals backgroundNormals __asm__("d_093e0e58");
extern const STextureCorners backgroundCorners __asm__("d_093e0e88");

static inline float cosine(float angle)
{
    return _Sin(angle, 1);
}

static inline float sine(float angle)
{
    return _Sin(angle, 0);
}

static inline float lowest()
{
    return -25.0f;
}

static inline int isTunnelOf(const CG3dJVScene &scene, const unsigned short id)
{
    return (id == scene.m_maneuver && scene.m_isTunnel) || (id == scene.m_nextManeuver && scene.m_isNextTunnel);
}

static inline void setColor(const CGLineColor *color)
{
    if (color)
        glColor4f(color->m_red, color->m_green, color->m_blue, color->m_alpha);
}

int CGMapJVRenderer::drawTile(const CGMapSurface &surface, CG3dJVScene *const scene, const CGManeuverTile *const tile)
{
    CHBTrace trace(&traceDrawSymbol3d);
    if (trace.isEnabled(8)) {
        trace.info(s_transformation, m_transformation.m_scale, (int)(m_transformation.m_scale * 65536.0f),
                   m_transformation.m_angleX, (int)(m_transformation.m_angleX * 65536.0f),
                   m_transformation.m_x, (int)(m_transformation.m_x * 65536.0f),
                   m_transformation.m_y, (int)(m_transformation.m_y * 65536.0f),
                   m_transformation.m_angleZ, (int)(m_transformation.m_angleZ * 65536.0f));
    }
    trace.info(s_drawing, scene->m_maneuver, scene->m_nextManeuver);
    CGMapManeuverState state;
    int icon = 0;
    int distance = 0;
    if (m_iconContext.m_key.isValid()) {
        CGManeuverSymbol symbol;
        symbol.m_type = CGManeuverSymbol::Exit;
        if (tile) {
            symbol = *tile->symbol(m_tileId);
            tile->getLanes(m_tileId, (CGManeuverLanes *)&state);
            state.m_kind = symbol.side();
        } else {
            state.m_kind = 0;
        }
        const int isRunning = m_animation.isRunning();
        if (!isRunning && m_styles.hasRanges()) {
            CScreenRect viewport;
            m_styles.getViewport(&viewport);
            layout(m_context, m_iconContext, m_size, viewport, state, isRunning, &icon, &distance);
            unsigned lanes = scene->laneAmount(m_tileId);
            if (!lanes)
                lanes = (unsigned char)state.m_laneAmount;
            const unsigned short index = m_styles.configurationIndex((unsigned short)lanes, (unsigned short)distance, 1, 1);
            m_styles.getTransformation(&m_transformation, index, scene->m_type, m_mode);
        }
    }
    selectConfiguration(0);
    m_context.setSurface(m_size, surface);
    m_context.activate();
    m_size.m_frameBuffer.begin();
    m_context.prepare(m_size);
    m_context.clear(CScreenRect(CScreenPoint(0, 0), m_size), 255, m_size);
    glEnableClientState(GL_VERTEX_ARRAY);
    const int isTextured = m_styles.hasBackground();
    if (m_isBackgroundChanged && m_background) {
        glDeleteTextures(1, &m_background);
        m_background = 0;
    }
    if (isTextured && (!m_background || m_isBackgroundChanged)) {
        CGMemoryScope memory(s_owner);
        glGenTextures(1, &m_background);
        memoryTracker.addTexture(m_background);
        glBindTexture(GL_TEXTURE_2D, m_background);
        m_styles.loadBackground();
    }
    if (m_isTunnelTextureChanged && m_tunnelTexture) {
        glDeleteTextures(1, &m_tunnelTexture);
        m_tunnelTexture = 1;
    }
    if ((!m_tunnelTexture || m_isTunnelTextureChanged) && m_styles.hasTunnels()) {
        glGenTextures(1, &m_tunnelTexture);
        memoryTracker.addTexture(m_tunnelTexture);
        glBindTexture(GL_TEXTURE_2D, m_tunnelTexture);
        m_styles.loadTunnelTexture(m_tunnelTexture);
    }
    CScreenRect viewport;
    CScreenRect area;
    m_styles.getViewport(&viewport);
    m_styles.getDrawingArea(&area);
    glViewport(area.m_position.m_x, viewport.m_size.m_height - (area.m_position.m_y + area.m_size.m_height),
               area.m_size.m_width, area.m_size.m_height);
    const float direction = 0.0f;
    glClearColor(0.2f, 0.6f, 1.0f, direction);
    glClear(GL_COLOR_BUFFER_BIT);
    glMatrixMode(GL_PROJECTION);
    int size = 200;
    int depth = 25;
    int range = 400;
    glLoadIdentity();
    static float left = lowest();
    static float right = size / 8.0f;
    static float bottom = size / 8.0f;
    static float top = lowest();
    static float nearPlane = depth;
    static float farPlane = range * 3.0f;
    nearPlane = 40.0f;
    farPlane = 1000.0f;
    setFrustum(left, right, bottom, top, nearPlane, farPlane);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();
    glTranslatef(0.0f, 0.0f, -212.5f);
    glScalef(m_transformation.m_scale, m_transformation.m_scale, m_transformation.m_scale);
    float angle = 0.0f;
    glRotatef(360.0f, angle, angle, 1.0f);
    float x = -cosine(direction);
    float y = -sine(direction);
    glRotatef(m_transformation.m_angleX, x, y, 0.0f);
    glTranslatef(-m_transformation.m_y * y, m_transformation.m_y * x, 0.0f);
    glTranslatef(m_transformation.m_x * x, -m_transformation.m_x * y, 0.0f);
    glTranslatef(0.0f, 0.0f, m_transformation.m_angleZ);
    int isTunnel = 0;
    if (m_styles.hasTunnels() && isTunnelOf(*scene, m_tileId))
        isTunnel = 1;
    trace.info(s_isTunnel, isTunnel);
    glColor4f(0.8f, 0.1f, 0.1f, 1.0f);
    angle += 45.0f;
    x = -(float)_Sin(angle * 3.14159265358979323846 / 180.0, 1);
    y = -(float)_Sin(angle * 3.14159265358979323846 / 180.0, 0);
    float vertices[4][3] = {
        {x * -200.0f, y * -200.0f, 0.0f},
        {y * 200.0f, x * -200.0f, 0.0f},
        {y * -200.0f, x * 200.0f, 0.0f},
        {x * 200.0f, y * 200.0f, 0.0f}
    };
    SNormals normals = backgroundNormals;
    STextureCorners corners = backgroundCorners;
    glDisable(GL_DEPTH_TEST);
    glEnableClientState(GL_NORMAL_ARRAY);
    glEnable(GL_BLEND);
    glEnable(GL_LINE_SMOOTH);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    setTextureParameter(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    setTextureParameter(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    setTextureParameter(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    setTextureParameter(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexEnvf(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_REPLACE);
    if (isTextured) {
        glEnableClientState(GL_TEXTURE_COORD_ARRAY);
        glEnable(GL_TEXTURE_2D);
        glTexCoordPointer(2, GL_FLOAT, 0, &corners);
        glBindTexture(GL_TEXTURE_2D, m_background);
    } else {
        glDisableClientState(GL_TEXTURE_COORD_ARRAY);
        glDisable(GL_TEXTURE_2D);
        setColor(m_styles.backgroundColor());
    }
    glNormalPointer(GL_FLOAT, 0, &normals);
    glVertexPointer(3, GL_FLOAT, 0, vertices);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    if (!isTextured) {
        glEnableClientState(GL_TEXTURE_COORD_ARRAY);
        glEnable(GL_TEXTURE_2D);
    }
    const CGMapJVArrowStyle &arrow = m_styles.arrow();
    m_styles.setBorderWide(isTunnel);
    glDisableClientState(GL_COLOR_ARRAY);
    glDisableClientState(GL_NORMAL_ARRAY);
    glDisableClientState(GL_TEXTURE_COORD_ARRAY);
    scene->draw(&m_styles, &arrow.m_colors, (const void *)isTunnel);
    m_styles.setBorderWide(0);
    glDisableClientState(GL_NORMAL_ARRAY);
    glDisableClientState(GL_TEXTURE_COORD_ARRAY);
    glDisable(GL_TEXTURE_2D);
    glDisable(GL_BLEND);
    glPopMatrix();
    glFinish();
    m_context.setViewport(m_size, CScreenRect(nullScreenPoint, m_size));
    if (m_styles.hasTitle()) {
        if (isTunnel) {
            if (m_tileId != (unsigned short)-1)
                drawDistance();
        } else {
            drawOverlapPlusRest();
        }
    }
    CGMapIconContext &icons = m_iconContext;
    if (icons.m_key.isValid()) {
        CScreenRect rect;
        m_styles.getViewport(&rect);
        layout(m_context, icons, m_size, rect, state, 1, &icon, &distance);
    }
    unsigned i;
    for (i = 1; i < m_styles.imageAmount(); i++) {
        CScreenPoint position(0, 0);
        const CGImage *image = m_styles.loadOverlayImage(&position, &m_context, i);
        if (image)
            drawImageAt(image, position);
    }
    unsigned amount = 0;
    const CGMapJVClearArea *areas = m_styles.clearAreas(&amount);
    if (areas && amount) {
        for (i = 0; i < amount; i++)
            m_context.clear(areas[i].m_rect, (unsigned char)areas[i].m_alpha, m_size);
    }
    glFinish();
    m_context.deactivate();
    m_context.swap(m_size);
    m_size.m_frameBuffer.end();
    return 1;
}
