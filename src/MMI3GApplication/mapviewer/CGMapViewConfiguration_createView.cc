/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN16CGMapCompassCtrlC1EP17CGMapCompassProxyhPv=0x08121df4 _ZN22CGMapViewConfiguration17createCompassViewEPKchiiPv=0x081266f8 _ZN22CGMapViewConfiguration10createViewEPKchiiP16CGMapWindowState=0x081265fc _ZN22CGMapViewConfiguration10createViewEPKchiiP16CGISZoomSettings=0x08126500 _ZN22CGMapViewConfiguration10createViewEPKchiiP19CGMapWindowSettings=0x08126404 _ZN22CGMapViewConfiguration10createViewEPKchiiP15CGMap2DSettings=0x08126308 _ZN22CGMapViewConfigurationC1Eiii=0x081262e0 _Znwj=0x0807e738 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CGISZoomCtrlC1EP13CGISZoomProxyhRK16CGISZoomSettings=0x08126004 _ZN12CGMapJctCtrlC1EP13CGMapJctProxyhRK16CGMapWindowState=0x08125354 _ZN12CGMapRgsCtrlC1EP13CGMapRgsProxyhRK19CGMapWindowSettings=0x08122340 _ZN11CGMap2DCtrlC1EP12CGMap2DProxyhRK15CGMap2DSettings=0x08123b40 */
#include "CGMapViewConfiguration.h"

extern const char s_cGMapViewConfigurationCreateViewOfMAPCTRLRoleIs[] __asm__("s_093ebfd0");
extern const char s_cGMapViewConfigurationCreateViewOfMAPRGSRoleIs[] __asm__("s_093ec020");
extern const char s_cGMapViewConfigurationCreateViewOfMAPISZRoleIs[] __asm__("s_093ec0c0");
extern const char s_cGMapViewConfigurationCreateViewOfMAPJCTRoleIs[] __asm__("s_093ec110");
extern const char s_cGMapViewConfigurationCreateViewOfMAPCOMPASSRoleIs[] __asm__("s_093ec160");
extern const CHBTraceInfo traceCGMapViewConfigurationCreateView __asm__("d_09a6cde0");

CGMapViewConfiguration *CGMapViewConfiguration::createView(const char *role, unsigned char instance, int width, int height, CGMap2DSettings *settings)
{
    CHBTrace trace(&traceCGMapViewConfigurationCreateView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewConfigurationCreateViewOfMAPCTRLRoleIs, role, instance);
    CGMapViewConfiguration *view = new CGMapViewConfiguration(0, width, height);
    bool isValid = view != 0 & settings != 0;
    if (isValid && role) {
        view->m_proxy = createMap2DProxy(role);
        view->m_settings = settings;
        view->m_ctrl = new CGMap2DCtrl((CGMap2DProxy *)view->m_proxy, instance, *settings);
        CHBString name(role);
        view->m_role = name;
    }
    return view;
}

CGMapViewConfiguration *CGMapViewConfiguration::createView(const char *role, unsigned char instance, int width, int height, CGMapWindowSettings *settings)
{
    CHBTrace trace(&traceCGMapViewConfigurationCreateView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewConfigurationCreateViewOfMAPRGSRoleIs, role, instance);
    CGMapViewConfiguration *view = new CGMapViewConfiguration(1, width, height);
    bool isValid = view != 0 & settings != 0;
    if (isValid && role) {
        view->m_proxy = createMapRgsProxy(role);
        view->m_settings = settings;
        view->m_ctrl = new CGMapRgsCtrl((CGMapRgsProxy *)view->m_proxy, instance, *settings);
        CHBString name(role);
        view->m_role = name;
    }
    return view;
}

CGMapViewConfiguration *CGMapViewConfiguration::createView(const char *role, unsigned char instance, int width, int height, CGISZoomSettings *settings)
{
    CHBTrace trace(&traceCGMapViewConfigurationCreateView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewConfigurationCreateViewOfMAPISZRoleIs, role, instance);
    CGMapViewConfiguration *view = new CGMapViewConfiguration(2, width, height);
    bool isValid = view != 0 & settings != 0;
    if (isValid && role) {
        view->m_proxy = createISZoomProxy(role);
        view->m_settings = settings;
        view->m_ctrl = new CGISZoomCtrl((CGISZoomProxy *)view->m_proxy, instance, *settings);
        CHBString name(role);
        view->m_role = name;
    }
    return view;
}

CGMapViewConfiguration *CGMapViewConfiguration::createView(const char *role, unsigned char instance, int width, int height, CGMapWindowState *settings)
{
    CHBTrace trace(&traceCGMapViewConfigurationCreateView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewConfigurationCreateViewOfMAPJCTRoleIs, role, instance);
    CGMapViewConfiguration *view = new CGMapViewConfiguration(3, width, height);
    bool isValid = view != 0 & settings != 0;
    if (isValid && role) {
        view->m_proxy = createMapJctProxy(role);
        view->m_settings = settings;
        view->m_ctrl = new CGMapJctCtrl((CGMapJctProxy *)view->m_proxy, instance, *settings);
        CHBString name(role);
        view->m_role = name;
    }
    return view;
}

CGMapViewConfiguration *CGMapViewConfiguration::createCompassView(const char *role, unsigned char instance, int width, int height, void *settings)
{
    CHBTrace trace(&traceCGMapViewConfigurationCreateView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewConfigurationCreateViewOfMAPCOMPASSRoleIs, role, instance);
    CGMapViewConfiguration *view = new CGMapViewConfiguration(4, width, height);
    bool isValid = view != 0 & settings != 0;
    if (isValid && role) {
        view->m_proxy = createMapCompassProxy(role);
        view->m_settings = settings;
        view->m_ctrl = new CGMapCompassCtrl((CGMapCompassProxy *)view->m_proxy, instance, settings);
        CHBString name(role);
        view->m_role = name;
    }
    return view;
}
