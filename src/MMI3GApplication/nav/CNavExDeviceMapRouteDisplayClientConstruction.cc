/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CNavExDeviceMapRouteDisplayClient=0x098641ac _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN33CNavExDeviceMapRouteDisplayClientC1Ev=0x08e24a08 */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceMapRouteDisplayClient : public CNavEventStatistics {
public:
    CNavExDeviceMapRouteDisplayClient();
    virtual ~CNavExDeviceMapRouteDisplayClient();
};

CNavExDeviceMapRouteDisplayClient::CNavExDeviceMapRouteDisplayClient()
{
}
