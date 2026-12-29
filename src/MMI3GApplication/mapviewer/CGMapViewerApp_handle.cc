/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGMapViewerApp.h"

extern const CHBTraceInfo traceCGMapViewerAppDbgMsg __asm__("d_09a6cbf4");
extern const char textCGMapViewerAppHandleJ[] __asm__("s_093eab58");
static inline int isJunctionEvent(const void *control, int id)
{
    return control && !id;
}
extern const char textCGMapViewerAppHandleI[] __asm__("s_093eaba4");
static inline int isZoomEvent(const void *control, int id)
{
    return control && id == 1;
}

void CGMapViewerApp::handleTrafficEvents(int id)
{
    CHBTrace trace(&traceCGMapViewerAppDbgMsg);
    if (isJunctionEvent(m_jctCtrl, id) && m_isUpdatePending == 1) {
        m_isUpdatePending = 0;
        if (trace.isEnabled(64))
            trace.debug(textCGMapViewerAppHandleJ);
        updateManeuverViews(0);
    }
}

void CGMapViewerApp::handleRouteEvents(int id)
{
    CHBTrace trace(&traceCGMapViewerAppDbgMsg);
    if (isZoomEvent(m_zoomCtrl, id) && m_isUpdatePending == 1) {
        m_isUpdatePending = 0;
        if (trace.isEnabled(64))
            trace.debug(textCGMapViewerAppHandleI);
        updateManeuverViews(0);
    }
}
