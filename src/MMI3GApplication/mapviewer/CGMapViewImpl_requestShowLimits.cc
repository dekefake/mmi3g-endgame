/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-builtin -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CGMapViewCameraC1Ev=0x08d30aa4 _ZN15CGMapViewLimitsC1ERKS_=0x08d31c28 __fpscr_values=0x09a61230 __sdivsi3_i4=0x08048e3c */
#define CGMAPPOSITION_MEMBER_COPY
#include "CGMapViewImpl.h"
#include "CHBTrace.h"

double sqrt(double value) __asm__("FUN_08048dcc");
double atan2(double y, double x) __asm__("FUN_0804af60");
extern const char mapViewImplFile[] __asm__("s_098349e0");
extern const char limitsFormat[] __asm__("s_09834aa0");
extern const CHBTraceInfo showLimitsTrace __asm__("d_09d0ee18");
const struct CGMapSize &viewportSize(const CGMapProjection &projection) __asm__("FUN_09335774");

struct CGMapViewLimits {
    CGMapViewLimits(const CGMapViewLimits &other);

    CGMapPosition m_from;
    CGMapPosition m_to;
    int m_level;
    float m_scale;
    CGMapArea m_rect;
    unsigned short m_flags;
    int m_first;
    int m_minimumScale;
    int m_scaleStep;
};

struct CGMapSize {
    CGMapSize(const CGMapSize &other) : m_width(other.m_width), m_height(other.m_height) {}

    int m_width;
    int m_height;
};

static inline int isEqual(double first, double second)
{
    return first == second;
}

static inline double difference(const double &first, const double &second)
{
    return first - second;
}

static inline float roundUp(float scale, int step)
{
    int value = static_cast<int>(scale);
    int rest = value % step;
    if (rest > 0)
        return value + step - rest;
    return value;
}

void CGMapViewImpl::requestShowLimits(const CGMapViewLimits &limits)
{
    CHBTrace trace(&showLimitsTrace);
    if (!m_server.isConnected())
        hbAssertFailed(415, mapViewImplFile);
    if (m_viewMode != 2 && m_viewMode != 3)
        hbAssertFailed(416, mapViewImplFile);
    if (isEqual(limits.m_from.m_x, limits.m_to.m_x) && isEqual(limits.m_from.m_y, limits.m_to.m_y))
        hbAssertFailed(418, mapViewImplFile);
    CGMapPosition from(limits.m_from);
    CGMapPosition to(limits.m_to);
    CGMapSize size = viewportSize(m_view->projection());
    const volatile CGMapPoint &origin = limits.m_rect.m_origin;
    unsigned y = origin.m_y;
    unsigned x = limits.m_rect.m_origin.m_x + limits.m_rect.m_width / 2;
    if (y >= static_cast<unsigned>(size.m_height))
        hbAssertFailed(432, mapViewImplFile);
    if (x == 0 || x >= static_cast<unsigned>(limits.m_rect.m_width))
        hbAssertFailed(434, mapViewImplFile);
    m_view->setCenterOffset(CGMapPosition(x, y));
    CGMapViewCamera camera;
    camera.setCenter(to);
    int height = limits.m_rect.m_height;
    double dx = difference(to.m_x, from.m_x);
    double dy = difference(to.m_y, from.m_y);
    double distance = sqrt(dx * dx + dy * dy);
    if (distance == 0)
        hbAssertFailed(452, mapViewImplFile);
    if (distance != 0) {
        camera.m_scale = m_view->projection().toPixels(height / distance);
        if (camera.m_scale < limits.m_minimumScale)
            camera.m_scale = limits.m_minimumScale;
        camera.m_scale = roundUp(camera.m_scale, limits.m_scaleStep);
    }
    camera.m_rotation = 90 - static_cast<int>(atan2(dy, dx) * 180.0 / 3.14159265358979323846);
    int centerX = static_cast<int>(camera.center().m_x);
    int centerY = static_cast<int>(camera.center().m_y);
    trace.info(limitsFormat, centerX, centerY, camera.m_scale, static_cast<short>(camera.m_rotation));
    m_view->setCamera(camera, 0);
    m_nameMode = limits.m_level;
    if (limits.m_level > 0 && m_nameCount) {
        m_visibleNameCount = 1;
        m_names[0].m_iconId = m_nameMode;
        m_names[0].m_x = static_cast<int>(limits.m_to.m_x);
        m_names[0].m_y = static_cast<int>(limits.m_to.m_y);
        m_view->showNames(m_names, 1);
    }
    if (limits.m_level <= 0) {
        m_visibleNameCount = 0;
        m_view->showNames(m_names, 0);
    }
    CGMapViewLimits result(limits);
    result.m_scale = camera.m_scale;
    sendLimits(result);
}
