/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CNavExDeviceRouteClient=0x098639ec _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN23CNavExDeviceRouteClientC1Ev=0x08e23a24 */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceRouteClient : public CNavEventStatistics {
public:
    CNavExDeviceRouteClient();
    virtual ~CNavExDeviceRouteClient();
};

CNavExDeviceRouteClient::CNavExDeviceRouteClient()
{
}
