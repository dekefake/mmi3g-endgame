/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CNavExDeviceTrailManagementClient=0x098627cc _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN33CNavExDeviceTrailManagementClientC1Ev=0x08e21108 */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceTrailManagementClient : public CNavEventStatistics {
public:
    CNavExDeviceTrailManagementClient();
    virtual ~CNavExDeviceTrailManagementClient();
};

CNavExDeviceTrailManagementClient::CNavExDeviceTrailManagementClient()
{
}
