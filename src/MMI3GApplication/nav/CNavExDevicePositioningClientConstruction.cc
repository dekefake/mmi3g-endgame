/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CNavExDevicePositioningClient=0x09864088 _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN29CNavExDevicePositioningClientC1Ev=0x08e24574 */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDevicePositioningClient : public CNavEventStatistics {
public:
    CNavExDevicePositioningClient();
    virtual ~CNavExDevicePositioningClient();
};

CNavExDevicePositioningClient::CNavExDevicePositioningClient()
{
}
