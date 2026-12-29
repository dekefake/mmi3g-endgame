/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CPlayPositionC1ERKS_=0x09182560 _ZTV22CPMediaPlayerModelBase=0x099d6e58 _ZN9CHBStringD1Ev=0x08077774 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN25CMediaPlayerModelBaseDataD1Ev=0x09182ba4 _ZN17CPlaybackModeListD1Ev=0x08776de8 _ZN13CPlayPositionD1Ev=0x09182574 _ZN16CDeviceEntryListD1Ev=0x08776dc0 _ZN14CMediaTypeListD1Ev=0x0879d8cc _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN22CPMediaPlayerModelBaseD2Ev=0x09182d6c */
#include "CHBString.h"

#pragma interface

class CDeviceEntryList {
public:
    ~CDeviceEntryList();

    int m_0;
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[30];
};

class CMediaPlayerModelBaseData {
public:
    ~CMediaPlayerModelBaseData();

    int m_0;
};

class CMediaTypeList {
public:
    ~CMediaTypeList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CPlaybackModeList {
public:
    ~CPlaybackModeList();

    int m_0;
};

class CPlayPosition {
public:
    CPlayPosition(const CPlayPosition &other);
    ~CPlayPosition();
    CPlayPosition &operator=(const CPlayPosition &position) __asm__("FUN_0918253e");

    int m_0;
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CPMediaSourceKey {
public:
    ~CPMediaSourceKey();

    int m_0;
};

class CPMediaPlayerModelBase : public CHBStubBase {
public:
    virtual ~CPMediaPlayerModelBase();

    CPMediaSourceKey m_124;
    int m_128[2];
    CPlaylistEntryList m_136;
    int m_140[9];
    CPlaylistEntryList m_176;
    int m_180[9];
    CMediaTypeList m_216;
    int m_220[10];
    CDeviceEntryList m_260;
    int m_264[26];
    CPlayPosition m_368;
    int m_372[2];
    CPlaybackModeList m_380;
    int m_384[10];
    CMediaPlayerModelBaseData m_424;
    int m_428[8];
    CTmcIdList m_460;
    int m_464[4];
    CHBString m_480;
};

CPlayPosition::CPlayPosition(const CPlayPosition &other)
{
    operator=(other);
}

CPMediaPlayerModelBase::~CPMediaPlayerModelBase()
{
}
