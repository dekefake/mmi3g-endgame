/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavExDeviceStatusControlClient=0x09862e2c _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN31CNavExDeviceStatusControlClientC1Ev=0x08e22068 */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceStatusControlClient : public CNavEventStatistics {
public:
    CNavExDeviceStatusControlClient();
    virtual ~CNavExDeviceStatusControlClient();
};

CNavExDeviceStatusControlClient::CNavExDeviceStatusControlClient()
{
}
