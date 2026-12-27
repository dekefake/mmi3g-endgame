/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CGSkyRenderer.h"
#include "CGGMemTracker.h"
#include "CHBString.h"
#include "CHBTrace.h"

enum {
    GL_TRIANGLE_STRIP = 5,
    GL_SRC_ALPHA = 0x302,
    GL_ONE_MINUS_SRC_ALPHA = 0x303,
    GL_BLEND = 0xbe2,
    GL_TEXTURE_2D = 0xde1,
    GL_FLOAT = 0x1406,
    GL_FLAT = 0x1d00,
    GL_SMOOTH = 0x1d01,
    GL_REPLACE = 0x1e01,
    GL_TEXTURE_ENV_MODE = 0x2200,
    GL_TEXTURE_ENV = 0x2300,
    GL_LINEAR = 0x2601,
    GL_TEXTURE_MAG_FILTER = 0x2800,
    GL_TEXTURE_MIN_FILTER = 0x2801,
    GL_TEXTURE_WRAP_S = 0x2802,
    GL_TEXTURE_WRAP_T = 0x2803,
    GL_REPEAT = 0x2901,
    GL_COLOR_ARRAY = 0x8076,
    GL_TEXTURE_COORD_ARRAY = 0x8078,
    GL_CLAMP_TO_EDGE = 0x812f
};

extern "C" void *memcpy(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
extern "C" void *memset(void *data, int value, unsigned size) __asm__("FUN_0804b7cc");
extern "C" float _FSin(float angle, unsigned quadrant) __asm__("FUN_0804a10c");
extern "C" float ceilf(float value) __asm__("FUN_0804c594");
extern "C" void glShadeModel(unsigned mode) __asm__("FUN_0804c930");
extern "C" void glEnable(unsigned capability) __asm__("FUN_0804c1f8");
extern "C" void glDisable(unsigned capability) __asm__("FUN_08049ff4");
extern "C" void glEnableClientState(unsigned array) __asm__("FUN_080499d4");
extern "C" void glDisableClientState(unsigned array) __asm__("FUN_0804c658");
extern "C" void glBlendFunc(unsigned source, unsigned target) __asm__("FUN_0804d084");
extern "C" void glColorPointer(int size, unsigned type, int stride, const void *pointer) __asm__("FUN_0804c8c0");
extern "C" void glVertexPointer(int size, unsigned type, int stride, const void *pointer) __asm__("FUN_0804b5b8");
extern "C" void glTexCoordPointer(int size, unsigned type, int stride, const void *pointer) __asm__("FUN_08048c44");
extern "C" void glDrawArrays(unsigned mode, int first, int count) __asm__("FUN_08049e50");
extern "C" void glBindTexture(unsigned target, unsigned texture) __asm__("FUN_0804c1a4");
extern "C" void glTexParameterf(unsigned target, unsigned name, float value) __asm__("FUN_08049fbc");
void setTextureEnvironment(int target, int name, int value) __asm__("FUN_08cf92a4");
void setTextureParameter(int target, int name, int value) __asm__("FUN_08cf9290");

struct SGSkyBand {
    unsigned red() const { return m_color >> 16 & 0xff; }
    unsigned green() const { return m_color >> 8 & 0xff; }
    unsigned blue() const { return m_color & 0xff; }
    unsigned alpha() const { return m_color >> 24; }

    unsigned m_color;
    int m_height;
};

struct SGSkyBands {
    int m_0[2];
    unsigned m_count;
    int m_12;
    SGSkyBand m_bands[1];
};

struct SGSkyStyle {
    int m_0[9];
    const CGSkyImage *m_image;
};

const SGSkyBands *bandsOf(const SGSkyStyle *style) __asm__("FUN_09273658");

struct SGSkyColor {
    float m_red;
    float m_green;
    float m_blue;
    float m_alpha;
};

struct SGSkyPoint {
    float m_x;
    float m_y;
    float m_z;
};

struct SGSkyEdge {
    SGSkyPoint m_left;
    SGSkyPoint m_right;
};

struct SGSkyTexturePoint {
    float m_u;
    float m_v;
};

extern CGGMemTracker memTracker __asm__("d_09d0b444");
class CGGMemConsumer {
public:
    CGGMemConsumer(const CHBString &consumer) { memTracker.pushConsumer(consumer); }
    ~CGGMemConsumer() { memTracker.popConsumer(); }
};

extern const CHBTraceInfo traceDrawSky __asm__("d_09d89d1c");
extern const char textSkyRenderer[] __asm__("s_09a09f14");
extern const char textRendering[] __asm__("s_09a09f20");

void CGSkyRenderer::draw(const SGSkyStyle *style, float left, float right, float top, float tilt, float heading, float circle)
{
    CHBTrace trace(&traceDrawSky);
    const SGSkyBands *sky = bandsOf(style);
    if (sky && sky->m_count) {
        SGSkyColor colors[6][2];
        float edges[6][2][3];
        edges[0][0][0] = left;
        edges[0][0][1] = top + sky->m_bands[0].m_height;
        edges[0][0][2] = 0.0f;
        memcpy(&edges[0][1][1], &edges[0][0][1], 2 * sizeof(float));
        edges[0][1][0] = right;
        colors[0][0].m_red = float(sky->m_bands[0].red()) / 255.0f;
        colors[0][0].m_green = float(sky->m_bands[0].green()) / 255.0f;
        colors[0][0].m_blue = float(sky->m_bands[0].blue()) / 255.0f;
        colors[0][0].m_alpha = float(sky->m_bands[0].alpha()) / 255.0f;
        memcpy(&colors[0][1], &colors[0][0], sizeof(SGSkyColor));
        float angle = tilt * 0.017453292519943295f;
        float sine = _FSin(angle, 0);
        float cosine = _FSin(angle, 1);
        float distance = 0.0f;
        unsigned i;
        for (i = 1; i < sky->m_count; ++i) {
            colors[i][0].m_red = float(sky->m_bands[i].red()) / 255.0f;
            colors[i][0].m_green = float(sky->m_bands[i].green()) / 255.0f;
            colors[i][0].m_blue = float(sky->m_bands[i].blue()) / 255.0f;
            colors[i][0].m_alpha = float(sky->m_bands[i].alpha()) / 255.0f;
            memcpy(&colors[i][1], &colors[i][0], sizeof(SGSkyColor));
            edges[i][0][0] = left;
            edges[i][0][1] = top - cosine * distance;
            edges[i][0][2] = sine * distance;
            edges[i][1][0] = right;
            edges[i][1][1] = top - cosine * distance;
            edges[i][1][2] = sine * distance;
            distance += sky->m_bands[i].m_height;
        }
        unsigned edgeCount = sky->m_count;
        unsigned count = edgeCount;
        edges[count][0][0] = left;
        edges[count][0][1] = top - cosine * distance;
        edges[count][0][2] = sine * distance;
        edges[count][1][0] = right;
        edges[count][1][1] = top - cosine * distance;
        edges[count][1][2] = sine * distance;
        memcpy(colors[count], colors[count - 1], sizeof colors[0]);
        const CGSkyImage *image = style->m_image;
        if (!image)
            ++edgeCount;
        glShadeModel(GL_SMOOTH);
        glEnableClientState(GL_COLOR_ARRAY);
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glColorPointer(4, GL_FLOAT, 0, colors);
        glVertexPointer(3, GL_FLOAT, 0, edges);
        glDrawArrays(GL_TRIANGLE_STRIP, 0, edgeCount * 2);
        glDisableClientState(GL_COLOR_ARRAY);
        glShadeModel(GL_FLAT);
        glDisable(GL_BLEND);
        if (image) {
            if (image->m_id != m_imageId) {
                CGGMemConsumer consumer((CHBString(textSkyRenderer)));
                releaseTexture();
                loadTexture(image);
                m_imageId = image->m_id;
            }
            float half = image->height() * (right - left) / (image->width() * 2.0f * distance);
            float repeats = int(circle * image->height() / (distance * image->width()) + 0.5f);
            float center = heading * repeats;
            float start = center - half;
            float whole = ceilf(start);
            float u0 = start - whole;
            float u1 = center + half - whole;
            float v1 = (image->height() - 0.5f) / image->height();
            float v0 = 0.5f / image->height();
            struct { SGSkyTexturePoint m_A, m_B, m_C, m_D, m_E, m_F; } texture;
            memset(&texture, 0, sizeof texture);
            texture.m_A.m_u = u0;
            texture.m_A.m_v = v1;
            texture.m_B.m_u = u1;
            texture.m_B.m_v = v1;
            texture.m_C.m_u = u0;
            texture.m_C.m_v = v0;
            texture.m_D.m_u = u1;
            texture.m_D.m_v = v0;
            texture.m_E.m_u = u0;
            texture.m_E.m_v = v0;
            texture.m_F.m_u = u1;
            texture.m_F.m_v = v0;
            trace.info(textRendering, heading - half, heading + half, left, right);
            SGSkyEdge horizon[3];
            memcpy(horizon, edges[count - 1], 2 * sizeof(SGSkyEdge));
            memcpy(&horizon[2], &horizon[1], sizeof(SGSkyEdge));
            horizon[2].m_left.m_z = 1000.0f;
            horizon[2].m_right.m_z = 1000.0f;
            glBindTexture(GL_TEXTURE_2D, m_texture);
            glEnable(GL_TEXTURE_2D);
            glEnableClientState(GL_TEXTURE_COORD_ARRAY);
            glVertexPointer(3, GL_FLOAT, 0, horizon);
            glTexCoordPointer(2, GL_FLOAT, 0, &texture);
            setTextureEnvironment(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_REPLACE);
            setTextureParameter(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
            setTextureParameter(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
            setTextureParameter(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
            glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
            glDrawArrays(GL_TRIANGLE_STRIP, 0, 6);
            glDisableClientState(GL_TEXTURE_COORD_ARRAY);
            glDisable(GL_TEXTURE_2D);
        }
    }
}
