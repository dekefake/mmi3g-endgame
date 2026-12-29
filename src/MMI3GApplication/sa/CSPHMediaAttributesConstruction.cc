/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN23CSPHMediaAttributesDataD1Ev=0x09186e94 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN24CSPHMediaAttributesData2D1Ev=0x09182ba4 _ZN17CPlaybackModeListD1Ev=0x08776de8 _ZN13CPlayPositionD1Ev=0x09182574 _ZN16CDeviceEntryListD1Ev=0x08776dc0 _ZN14CMediaTypeListD1Ev=0x0879d8cc _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN19CSPHMediaAttributesD1Ev=0x09186f24 */
#include "CHBString.h"

class CDeviceEntryList {
public:
    ~CDeviceEntryList();

    int m_0;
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

class CSPHMediaAttributesData {
public:
    ~CSPHMediaAttributesData();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHMediaAttributesData2 {
public:
    ~CSPHMediaAttributesData2();

    int m_0;
};

class CSPHMediaAttributes {
public:
    ~CSPHMediaAttributes();

private:
    int m_0[4];
    CPMediaSourceKey m_16;
    int m_20[2];
    CPlaylistEntryList m_28;
    int m_32[9];
    CPlaylistEntryList m_68;
    int m_72[9];
    CMediaTypeList m_108;
    int m_112[10];
    CDeviceEntryList m_152;
    int m_156[26];
    CPlayPosition m_260;
    int m_264[2];
    CPlaybackModeList m_272;
    int m_276[10];
    CSPHMediaAttributesData2 m_316;
    int m_320[8];
    CTmcIdList m_352;
    int m_356[4];
    CHBString m_372;
    int m_376[5];
    CPlaylistEntryList m_396;
    int m_400[14];
    CSPHMediaAttributesData m_456;
    int m_460[22];
    CHBString m_548;
};

CSPHMediaAttributes::~CSPHMediaAttributes()
{
}
