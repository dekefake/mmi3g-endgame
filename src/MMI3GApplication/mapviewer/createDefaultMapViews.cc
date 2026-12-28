/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -DCGMAPPOINT_MEMBER_COPY -DCGMAPPOSITION_MEMBER_COPY -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CGMapAreaC1ERK10CGMapPointS2_=0x080bc2a0 _ZN16CGMapGeoPositionC1Eii=0x08d66366 _ZN17CGDefaultSettingsI15CGMap2DSettingsEC1Ev=0x08d67e60 _ZN17CGDefaultSettingsI19CGMapWindowSettingsEC1Ev=0x08d677d8 _ZN17CGDefaultSettingsI16CGISZoomSettingsEC1Ev=0x08d677b0 _ZN17CGDefaultSettingsI16CGMapWindowStateEC1Ev=0x08d67610 _ZN20CGMapCompassSettingsC1Ev=0x08d67624 _ZN17CGMapDefaultViewsC1Ev=0x0855f038 _ZN22CGMapViewConfiguration10createViewEPKchiiP15CGMap2DSettings=0x08126308 _ZN22CGMapViewConfiguration10createViewEPKchiiP19CGMapWindowSettings=0x08126404 _ZN22CGMapViewConfiguration10createViewEPKchiiP16CGISZoomSettings=0x08126500 _ZN22CGMapViewConfiguration10createViewEPKchiiP16CGMapWindowState=0x081265fc _ZN22CGMapViewConfiguration17createCompassViewEPKchiiPv=0x081266f8 */
#include "CGMapViewConfiguration.h"

extern const char s_map2D[] __asm__("s_0984d9c4");
extern const char s_map2DRoute[] __asm__("s_0984d9cc");
extern const char s_mapRGS[] __asm__("s_0984d9d8");
extern const char s_mapIZ[] __asm__("s_0984d9e0");
extern const char s_mapJV[] __asm__("s_0984d9e8");
extern const char s_mapCompass[] __asm__("s_0984d9f0");

extern const int nameWord[] __asm__("s_0984d9c4");
extern const int routeWord[] __asm__("s_0984d9cc");
extern const int guideWord[] __asm__("s_0984d9d8");

class CGMapDefaultViews {
public:
    CGMapDefaultViews();
    void append(CGMapViewConfiguration *const &view) __asm__("FUN_0805f580");

private:
    int m_data[4];
};

template <class T>
struct CGDefaultSettings : T {
    CGDefaultSettings();
};

struct CGMapCompassSettings {
    CGMapCompassSettings();

    CGMapPoint m_size;
    int m_zoomState;
    int m_isShown;
    int m_isEnabled;
};

CGMapDefaultViews *createDefaultMapViews() __asm__("FUN_08da6fa4");

CGMapDefaultViews *createDefaultMapViews()
{
    CGMapDefaultViews *views = new CGMapDefaultViews;
    register int hold10 __asm__("r10");
    register int hold11 __asm__("r11");
    register int hold12 __asm__("r12");
    int index = 0;
    CGMap2DSettings *map = new CGDefaultSettings<CGMap2DSettings>;
    map->m_isActive = 1;
    hold10 = nameWord[0];
    hold11 = routeWord[0];
    map->m_isShown = 0;
    *(int *)nameWord = hold10;
    *(int *)routeWord = hold11;
    map->m_viewport.m_window = CGMapArea(CGMapPoint(0, 0), CGMapPoint(800, 480));
    map->m_viewport.m_visibleArea = CGMapArea(CGMapPoint(0, 0), CGMapPoint(800, 480));
    map->m_isDayView = 1;
    map->m_center = CGMapPosition(640880.4, 5427868.7);
    map->m_scale = 0;
    map->m_rotation = 0;
    map->m_viewMode = 0;
    map->m_zoomState = 2;
    map->m_scaleIndex = 3;
    map->m_language = 0;
    map->m_camera.m_hotPoint = CGMapPoint(50, 50);
    map->m_camera.m_position = CGMapGeoPosition(400, 240);
    map->m_scrollSize.m_width = 50;
    map->m_scrollSize.m_height = 10;
    map->m_scrollSettings.m_step = 18;
    map->m_scrollSettings.m_interval = 500;
    map->m_scrollSettings.m_acceleration = 0.9;
    map->m_scrollSettings.m_speed = 0.5;
    views->append(CGMapViewConfiguration::createView(s_map2D, index++, 1, 0, map));
    hold12 = guideWord[0];
    map->m_isShown = 0;
    *(int *)guideWord = hold12;
    map->m_isActive = 0;
    map->m_viewport.m_window = CGMapArea(CGMapPoint(400, 0), CGMapPoint(400, 480));
    map->m_viewport.m_visibleArea = CGMapArea(CGMapPoint(400, 0), CGMapPoint(400, 440));
    map->m_isDayView = 1;
    map->m_center = CGMapPosition(640880.4, 5427868.7);
    map->m_scale = 0;
    map->m_rotation = 0;
    map->m_viewMode = 0;
    map->m_zoomState = 2;
    map->m_scaleIndex = 3;
    map->m_language = 0;
    map->m_camera.m_hotPoint = CGMapPoint(50, 50);
    map->m_camera.m_position = CGMapGeoPosition(400, 240);
    map->m_scrollSize.m_width = 50;
    map->m_scrollSize.m_height = 10;
    map->m_scrollSettings.m_step = 18;
    map->m_scrollSettings.m_interval = 500;
    map->m_scrollSettings.m_acceleration = 0.9;
    map->m_scrollSettings.m_speed = 0.5;
    views->append(CGMapViewConfiguration::createView(s_map2DRoute, index++, 1, 0, map));
    CGMapWindowSettings *guidance = new CGDefaultSettings<CGMapWindowSettings>;
    guidance->m_isTransparent = 0;
    guidance->m_isShown = 0;
    guidance->m_isEnabled = 1;
    *(CGMapArea *)guidance = CGMapArea(CGMapPoint(10, 10), CGMapPoint(200, 240));
    views->append(CGMapViewConfiguration::createView(s_mapRGS, index++, 1, 0, guidance));
    CGISZoomSettings *zoom = new CGDefaultSettings<CGISZoomSettings>;
    ((CGMapWindowSettings *)zoom)->m_isTransparent = 0;
    ((CGMapWindowSettings *)zoom)->m_isShown = 0;
    ((CGMapWindowSettings *)zoom)->m_isEnabled = 1;
    zoom->m_viewport.m_window = CGMapArea(CGMapPoint(0, 0), CGMapPoint(450, 450));
    *(int *)((char *)zoom + 48) = 0;
    zoom->m_scale = 1;
    views->append(CGMapViewConfiguration::createView(s_mapIZ, index++, 1, 0, zoom));
    CGMapWindowState *junction = new CGDefaultSettings<CGMapWindowState>;
    junction->m_size = CGMapPoint(10, 10);
    views->append(CGMapViewConfiguration::createView(s_mapJV, index++, 1, 0, junction));
    CGMapCompassSettings *compass = new CGMapCompassSettings;
    compass->m_size = CGMapPoint(10, 10);
    compass->m_zoomState = 1;
    compass->m_isShown = 0;
    views->append(CGMapViewConfiguration::createCompassView(s_mapCompass, index++, 1, 0, compass));
    return views;
}
