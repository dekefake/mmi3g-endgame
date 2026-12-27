/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CG3DRenderer.h"
#include "CHBTrace.h"

extern "C" float fabsf(float value) __asm__("FUN_08049f68");

extern const CHBTraceInfo traceUpdateHeightScale __asm__("d_09d89f8c");
extern const char textHeights[] __asm__("s_09a0a950");
extern const char textFlat[] __asm__("s_09a0a988");
extern const char textShrink[] __asm__("s_09a0a9a4");
extern const char textRaise[] __asm__("s_09a0a9cc");
extern const char textZoom[] __asm__("s_09a0a9f0");
extern const char textTarget[] __asm__("s_09a0aa04");
extern const char textZoomedOut[] __asm__("s_09a0aa3c");
extern const char textScales[] __asm__("s_09a0aa7c");
extern float terrainShrink __asm__("d_09a5f66c");
extern float terrainRaise __asm__("d_09a5f668");
extern float terrainStep __asm__("d_09a5f664");

static inline int isBelow(float offset, float limit)
{
    if (-limit > offset)
        return 1;
    return 0;
}

void CG3DRenderer::updateHeightScale()
{
    CHBTrace trace(&traceUpdateHeightScale);
    float height = 0;
    float tunnelHeight = 0;
    float offset = heightOffset(height, tunnelHeight);
    float target = (terrainShrink + terrainRaise) * 0.5f;
    const float &scale = m_heightScale;
    double heightShown = height;
    double tunnelShown = tunnelHeight;
    double shown = offset;
    float &next = m_nextHeightScale;
    trace.info(textHeights, heightShown, tunnelShown, shown);
    next = scale;
    if (isFlat()) {
        trace.info(textFlat);
        return;
    }
    if (m_styles && m_styles->isSteady()) {
        float zero = 0;
        if (!(offset > zero)) {
            trace.info(textShrink, -terrainShrink, shown);
            if (isBelow(offset, terrainShrink)) {
                if (fabsf(scale) - target > terrainStep + terrainStep)
                    next *= target / -offset;
                else
                    next -= terrainStep;
                if (m_nextHeightScale < 0.001f)
                    m_nextHeightScale = 0.001f;
            } else {
                trace.info(textRaise, -terrainRaise, shown);
                if (offset > -terrainRaise || (scale != 1 && offset == zero)) {
                    next += terrainStep * 0.25f;
                    if (next > 1)
                        next = 1;
                }
            }
        }
    } else {
        trace.info(textZoom);
        if (m_tunnels && !(m_viewScale > m_tunnels->m_largestScale)) {
            if (offset != 0) {
                float quotient = target / -offset;
                m_nextHeightScale *= quotient;
                trace.info(textTarget, target, offset, quotient);
                if (m_nextHeightScale > 1)
                    m_nextHeightScale = 1;
                if (m_nextHeightScale < 0)
                    m_nextHeightScale = 0;
            }
        } else {
            trace.info(textZoomedOut);
            m_nextHeightScale = 1;
        }
    }
    trace.info(textScales, m_nextHeightScale, m_heightScale);
}
