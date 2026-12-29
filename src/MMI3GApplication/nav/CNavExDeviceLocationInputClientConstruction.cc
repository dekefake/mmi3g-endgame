/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavExDeviceLocationInputClient=0x09864450 _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN31CNavExDeviceLocationInputClientC1Ev=0x08e261dc */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceLocationInputClient : public CNavEventStatistics {
public:
    CNavExDeviceLocationInputClient();
    virtual ~CNavExDeviceLocationInputClient();
};

CNavExDeviceLocationInputClient::CNavExDeviceLocationInputClient()
{
}
