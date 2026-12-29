/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CE56dBaseC2Ev=0x0918c40c _ZN4E56dC1Ev=0x0918c44c _ZN11CMediumBaseD2Ev=0x0918c424 _ZN7SMediumD1Ev=0x0918c478 _ZN7SDeviceC1Ev=0x0918c594 _ZN7SDeviceD1Ev=0x0918c5fc _ZN12CSyncRequestD1Ev=0x0918c6a0 _ZTV16CPMediaListModel=0x099d773c _ZN19CPlaybackDeviceListD1Ev=0x0876e5ac _ZN23CSPHMedialistAttribute2D1Ev=0x0918c9a4 _ZN11CMediumListD1Ev=0x0876e40c _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CPMediaListModelD2Ev=0x0918cacc */

#pragma interface

class CE56dBase {
public:
    CE56dBase();

    int m_0[8];
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CMediumBase {
public:
    ~CMediumBase();

    int m_0;
};

class CMediumList {
public:
    ~CMediumList();

    int m_0;
};

class CPlaybackDeviceList {
public:
    ~CPlaybackDeviceList();

    int m_0;
};

class CSPHMedialistAttribute2 {
public:
    ~CSPHMedialistAttribute2();

    int m_0;
};

class CPMediaListModel : public CHBStubBase {
public:
    virtual ~CPMediaListModel();

    CMediumList m_108;
    int m_112[16];
    CSPHMedialistAttribute2 m_176;
    int m_180[11];
    CPlaybackDeviceList m_224;
};

class CSyncRequest {
public:
    ~CSyncRequest();
};

class E56d : public CE56dBase {
public:
    E56d();

    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class SDevice {
public:
    SDevice();
    ~SDevice();

    int m_0[6];
    int m_24;
};

class SMedium : public CMediumBase {
public:
    ~SMedium();
};

void *hbMemset(SDevice *p, int c, unsigned n) __asm__("FUN_0804b7cc");

E56d::E56d()
{
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
}

SMedium::~SMedium()
{
}

SDevice::SDevice()
{
    hbMemset(this, 0, 24);
    m_24 = 0;
}

SDevice::~SDevice()
{
}

CSyncRequest::~CSyncRequest()
{
}

CPMediaListModel::~CPMediaListModel()
{
}
