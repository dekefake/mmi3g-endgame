/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11CMediumBaseD2Ev=0x0918c424 _ZTV16CPMediaListModel=0x099d773c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11CMediumListC1Ev=0x0876da4c _ZN19CMediaListModelDataC1Ev=0x0918c9fc _ZN19CPlaybackDeviceListC1Ev=0x0876e58c _ZN16CPMediaListModelC2Ev=0x0918cb20 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CMediaListModelData {
public:
    CMediaListModelData();

    int m_0;
};

class CMediumBase {
public:
    ~CMediumBase();

    int m_0[5];
    CHBString m_20;
    CHBString m_24;
};

class CMediumList {
public:
    CMediumList();

    int m_0;
};

class CPlaybackDeviceList {
public:
    CPlaybackDeviceList();

    int m_0;
};

class CPMediaListModel : public CHBStubBase {
public:
    CPMediaListModel();
    virtual ~CPMediaListModel();

    CMediumList m_108;
    int m_112[16];
    CMediaListModelData m_176;
    int m_180[11];
    CPlaybackDeviceList m_224;
    int m_228[7];
    int m_256;
    int m_260;
    int m_264;
    int m_268;
    int m_272;
};

extern const char textSPHMedialist[] __asm__("s_099d7780");

CMediumBase::~CMediumBase()
{
}

CPMediaListModel::CPMediaListModel()
    : CHBStubBase(textSPHMedialist, 9)
{
    m_256 = 0;
    m_260 = 0;
    m_264 = 0;
    m_268 = 0;
    m_272 = 0;
}
