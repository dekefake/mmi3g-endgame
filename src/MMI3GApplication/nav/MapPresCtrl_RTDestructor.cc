/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14MapPresCtrl_RTD1Ev=0x0856c1d0 _ZN14MapPresCtrl_RTD0Ev=0x0856c22c _ZdlPv=0x0807e414 _ZTV14MapPresCtrl_RT=0x09562454 _ZN9CHBObjectD2Ev=0x080753b4 _ZN31CSGRouteTreeExtensionClientBaseD2Ev=0x08dd2050 */
#pragma interface
#include "CSGRouteTreeExtensionClientBase.h"

class CHBObject {
public:
    virtual ~CHBObject();

private:
    int m_4[4];
};

class CRouteBrowserListener;

class MapPresCtrl_RT : public CSGRouteTreeExtensionClientBase, public CHBObject {
public:
    MapPresCtrl_RT(void *context);
    virtual ~MapPresCtrl_RT();

private:
    CRouteBrowserListener *m_listener;
};

MapPresCtrl_RT::~MapPresCtrl_RT()
{
    m_listener = 0;
}
