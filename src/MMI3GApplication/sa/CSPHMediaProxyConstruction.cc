/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CSPHMediaProxy=0x099d6f98 _ZN9CHBStringD1Ev=0x08077774 _ZN18CSPHMediaProxyDataD1Ev=0x09185d18 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN24CSPHMediaAttributesData2D1Ev=0x09182ba4 _ZN17CPlaybackModeListD1Ev=0x08776de8 _ZN13CPlayPositionD1Ev=0x09182574 _ZN16CDeviceEntryListD1Ev=0x08776dc0 _ZN14CMediaTypeListD1Ev=0x0879d8cc _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN9CHBClientD2Ev=0x080935d0 _ZN14CSPHMediaProxyD1Ev=0x09185ed0 _ZN14CSPHMediaProxyD0Ev=0x09185dc8 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CDeviceEntryList {
public:
    ~CDeviceEntryList();

    int m_0;
};

class CHBClient {
public:
    virtual ~CHBClient();
    void disconnect() __asm__("FUN_080933dc");

    int m_4[28];
};

class CMediaTypeList {
public:
    ~CMediaTypeList();

    int m_0;
};

class CPMediaSourceKey {
public:
    ~CPMediaSourceKey();

    int m_0;
};

class CPlayPosition {
public:
    ~CPlayPosition();

    int m_0;
};

class CPlaybackModeList {
public:
    ~CPlaybackModeList();

    int m_0;
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CSPHMediaAttributesData2 {
public:
    ~CSPHMediaAttributesData2();

    int m_0;
};

class CSPHMediaProxyData {
public:
    ~CSPHMediaProxyData();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHMediaProxy : public CHBClient {
public:
    virtual ~CSPHMediaProxy();

private:
    CPMediaSourceKey m_116;
    int m_120[2];
    CPlaylistEntryList m_128;
    int m_132[9];
    CPlaylistEntryList m_168;
    int m_172[9];
    CMediaTypeList m_208;
    int m_212[10];
    CDeviceEntryList m_252;
    int m_256[26];
    CPlayPosition m_360;
    int m_364[2];
    CPlaybackModeList m_372;
    int m_376[10];
    CSPHMediaAttributesData2 m_416;
    int m_420[8];
    CTmcIdList m_452;
    int m_456[4];
    CHBString m_472;
    int m_476[42];
    CPlaylistEntryList m_644;
    int m_648[14];
    CSPHMediaProxyData m_704;
    int m_708[22];
    CHBString m_796;
};

CSPHMediaProxy::~CSPHMediaProxy()
{
    disconnect();
}
