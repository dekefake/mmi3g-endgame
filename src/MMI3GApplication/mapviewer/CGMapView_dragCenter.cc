/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CGMapViewCameraC1ERKS_=0x08d30ae8 __fpscr_values=0x09a61230 */
#define CGMAPPOSITION_MEMBER_COPY
#include "CGMapView.h"
#include "CHBTrace.h"

extern const CHBTraceInfo dragCenterTrace __asm__("d_09d0d300");

static inline int getMode(const int &mode) { return mode; }

void CGMapView::dragCenter(const CGMapPosition &step)
{
    CHBTrace trace(&dragCenterTrace);
    if (getMode(m_mode) == 1)
        m_isUserMotion = 1;
    CGMapPosition &dragged = m_draggedCenter;
    double size = m_projection.pixelSize();
    double x = step.m_x * size;
    double y = step.m_y * size;
    dragged.m_x = x;
    dragged.m_y = y;
    CGMapPosition scaled(x, y);
    const double *matrix = m_projection.matrix();
    CGMapPosition rotated(matrix[0] * step.m_x - matrix[1] * step.m_y, matrix[3] * step.m_x - matrix[4] * step.m_y);
    CGMapViewCamera camera = m_camera.camera();
    camera.setCenter(camera.center() + rotated);
    int isAnimated = 0;
    m_targetState.m_isSet = isAnimated;
    m_camera.moveTo(camera, isAnimated, 1);
}
