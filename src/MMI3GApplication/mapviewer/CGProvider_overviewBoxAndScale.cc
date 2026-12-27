/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CGProviderAreaC1Ev=0x080bbd60 __fpscr_values=0x09a61230 */
#include "CGProvider.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceOverviewBoxAndScale __asm__("d_09d8a9a0");
extern const int usesFixedScales __asm__("d_09a5f71c");
extern const char s_invalidBox[] __asm__("s_09a10fc8");
extern const char s_screen[] __asm__("s_09a11000");
extern const char s_viewSize[] __asm__("s_09a11038");
extern const char s_invalidViewport[] __asm__("s_09a11070");
extern const char s_scales[] __asm__("s_09a1109c");
extern const char s_scaleTooBig[] __asm__("s_09a110c0");

static inline const CGMapPosition &lastPosition(const CGAreaHistory &history)
{
    if (history.count() == 0)
        hbAssertFailed(639, s_CGProvider_cpp);
    return positionOf(history, history.count() - 1);
}

static inline int isInvalid(const CGAreaHistory &scales, int isEmpty)
{
    return isEmpty || scales.m_count == 0;
}

double CGProvider::overviewBoxAndScale(CGProviderArea &box, int fromCar)
{
    CHBTrace trace(&traceOverviewBoxAndScale);
    CGProviderArea area = m_routes.overviewBox(fromCar);
    const CGAreaHistory &history = m_routes.history();
    if (isInvalid(history, CGProviderArea() == area)) {
        int isEmpty = CGProviderArea() == area;
        trace.error(s_invalidBox, isEmpty, history.count() == 0);
        return 0.0;
    }
    double width = resolution();
    double height = width;
    const CGProviderSize &size = m_map->view().viewport().size();
    trace.info(s_screen, size.x(), size.y(), m_map->view().topLeft().x(), m_map->view().topLeft().y(),
               m_map->view().bottomRight().x(), m_map->view().bottomRight().y(), width);
    width *= m_map->view().viewport().width() - m_map->view().topLeft().x() - m_map->view().bottomRight().x() -
             m_viewport.size().x();
    height *= m_map->view().viewport().height() - m_map->view().topLeft().y() - m_map->view().bottomRight().y() -
              m_viewport.size().y();
    if (trace.isEnabled(64))
        trace.debug(s_viewSize, area.left(), area.top(), area.right(), area.bottom(), width,
                    width / m_map->view().scale(), height);
    double viewScale = m_map->view().scale();
    width /= viewScale;
    if (!(width > 0.0 && height > 0.0)) {
        trace.error(s_invalidViewport, width, height);
        return 0.0;
    }
    double scaleX = area.width() / width * viewScale;
    double scaleY = area.height() / height * viewScale;
    trace.info(s_scales, scaleX, scaleY);
    double scale = !(scaleY > scaleX) ? scaleX : scaleY;
    if (m_maxScale != -1.0 && m_maxScale > scale)
        scale = m_maxScale;
    if (m_minScale != -1.0 && scale > m_minScale)
        scale = m_minScale;
    int i = 0;
    if (usesFixedScales) {
        for (; i < history.count(); i++) {
            if (!(scale > positionOf(history, i).m_x)) {
                if (positionOf(history, i).m_x > scale) {
                    if (m_minScale != -1.0 && positionOf(history, i).m_x > m_minScale && i > 0)
                        i--;
                    scale = positionOf(history, i).m_x;
                }
                break;
            }
        }
    }
    if (history.count() == i) {
        trace.warning(s_scaleTooBig, scale);
        scale = lastPosition(history).m_x;
    }
    box = area;
    return scale;
}
