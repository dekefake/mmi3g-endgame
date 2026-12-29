/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN24CMapLocationsAppListenerC2Ev=0x08178e28 _ZN27CMapLocationsDeviceListenerC2Ev=0x08108aec _ZN31CMapLocationsNavigationListenerC2Ev=0x08714648 _ZTV16MapPresLocations=0x09561b64 _ZN16MapPresLocationsC1EP22CMapLocationsPresenter=0x0856a070 _ZN18CMapLocationsRouteC1Ev=0x08569e24 _ZN25CMapLocationsDestinationsC1Ev=0x08110bf0 _ZN24CMapLocationsWaypointSetC1Ev=0x08569d30 _ZN21CMapLocationsPositionC1Ev=0x0833fb94 _ZN19CMapLocationsReaderC1Ev=0x08343ed8 */
#include "MapPresLocations.h"

extern const char s_navAppCtrl[] __asm__("s_09561be0");
extern const char s_navDevCtrl[] __asm__("s_09561bec");
extern const char s_navPresCtrl[] __asm__("s_09561bf8");

MapPresLocations::MapPresLocations(CMapLocationsPresenter *presenter)
    : m_presenter(presenter),
      m_appCtrl(CMapLocationsAppCtrl::getInstance(s_navAppCtrl)),
      m_deviceCtrl(CMapLocationsDeviceCtrl::getInstance(s_navDevCtrl)),
      m_navigationCtrl(CMapLocationsNavigationCtrl::getInstance(s_navPresCtrl)),
      m_waypointCount(0),
      m_isLocationPending(0)
{
    m_destinationCount = 0;
    m_appCtrl->request(0xc0000006, this);
    m_appCtrl->request(0xc0000005, this);
    m_appCtrl->request(0xc000002a, this);
    m_appCtrl->request(0xc0000041, this);
    m_navigationCtrl->request(0xc0000000, this);
    m_navigationCtrl->request(0xc0000025, this);
    m_navigationCtrl->request(0xc0000029, this);
}
