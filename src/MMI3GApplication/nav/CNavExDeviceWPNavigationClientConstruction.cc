/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CNavExDeviceWPNavigationClient=0x09861f28 _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN30CNavExDeviceWPNavigationClientC1Ev=0x08e2063c */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceWPNavigationClient : public CNavEventStatistics {
public:
    CNavExDeviceWPNavigationClient();
    virtual ~CNavExDeviceWPNavigationClient();
};

CNavExDeviceWPNavigationClient::CNavExDeviceWPNavigationClient()
{
}
