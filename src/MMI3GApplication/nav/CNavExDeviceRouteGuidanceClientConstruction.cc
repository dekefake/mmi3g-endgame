/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavExDeviceRouteGuidanceClient=0x09863864 _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN31CNavExDeviceRouteGuidanceClientC1Ev=0x08e22dec */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceRouteGuidanceClient : public CNavEventStatistics {
public:
    CNavExDeviceRouteGuidanceClient();
    virtual ~CNavExDeviceRouteGuidanceClient();
};

CNavExDeviceRouteGuidanceClient::CNavExDeviceRouteGuidanceClient()
{
}
