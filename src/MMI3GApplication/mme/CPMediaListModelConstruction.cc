/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPMediaListModel=0x099d773c _ZN19CPlaybackDeviceListD1Ev=0x0876e5ac _ZN23CSPHMedialistAttribute2D1Ev=0x0918c9a4 _ZN11CMediumListD1Ev=0x0876e40c _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CPMediaListModelD1Ev=0x0918ca78 _ZN16CPMediaListModelD0Ev=0x0918ca1c _ZdlPv=0x0807e414 */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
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

private:
    CMediumList m_108;
    int m_112[16];
    CSPHMedialistAttribute2 m_176;
    int m_180[11];
    CPlaybackDeviceList m_224;
};

CPMediaListModel::~CPMediaListModel()
{
}
