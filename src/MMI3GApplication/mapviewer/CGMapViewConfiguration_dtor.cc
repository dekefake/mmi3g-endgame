/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN21CGMapOverviewSettingsD1Ev=0x0810f6b4 _ZN15CGMap2DSettingsD1Ev=0x081267f4 _ZN22CGMapViewConfigurationD1Ev=0x0812681c _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 */
#include "CGMapViewConfiguration.h"

extern const char s_cGMapViewConfigurationDESTRUCTORUnknownClassIDPOTENTIALMEMORYLEEK[] __asm__("s_093ec1b4");
extern const CHBTraceInfo traceCGMapViewConfigurationCGMapViewConfiguration __asm__("d_09a6cdec");

CGMapViewConfiguration::~CGMapViewConfiguration()
{
    CHBTrace trace(&traceCGMapViewConfigurationCGMapViewConfiguration);
    switch ((unsigned)m_type) {
    case 0:
        destroyMap2DProxy((CGMap2DProxy *)m_proxy);
        delete (CGMap2DSettings *)m_settings;
        delete m_ctrl;
        break;
    case 1:
        destroyMapRgsProxy((CGMapRgsProxy *)m_proxy);
        delete (CGMapOverviewSettings *)m_settings;
        delete m_ctrl;
        break;
    case 2:
        destroyISZoomProxy((CGISZoomProxy *)m_proxy);
        delete (CGMapOverviewSettings *)m_settings;
        delete m_ctrl;
        break;
    case 3:
        destroyMapJctProxy((CGMapJctProxy *)m_proxy);
        if (m_settings)
            delete (CGMapWindowState *)m_settings;
        break;
    case 4:
        destroyMapCompassProxy((CGMapCompassProxy *)m_proxy);
        if (m_settings)
            delete (CGMapWindowState *)m_settings;
        break;
    case 5:
        destroyMapViewProxy(m_proxy);
        delete (CGMapOverviewSettings *)m_settings;
        break;
    default:
        trace.warning(s_cGMapViewConfigurationDESTRUCTORUnknownClassIDPOTENTIALMEMORYLEEK);
        break;
    }
}
