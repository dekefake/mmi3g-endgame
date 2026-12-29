/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CWaveJobIndexMapBaseD2Ev=0x085488e0 _ZN16CWaveJobIndexMapD1Ev=0x085488f8 _ZN16SWaveplayerItem8C1Ev=0x08548aa8 _ZN23CWavePlayerStateMapBaseD2Ev=0x08548bac _ZN20CGWavePlayerStateMapD1Ev=0x08548bc4 _ZTV19CGWavePlayerService=0x09555788 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN22CWavePlayerServiceDataD1Ev=0x0854a784 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN19CGWavePlayerServiceD1Ev=0x0854a7f8 */

#pragma interface

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[4];
};

class CWavePlayerServiceData {
public:
    ~CWavePlayerServiceData();

    int m_0;
};

class CGWavePlayerService : public CMostEventClient {
public:
    virtual ~CGWavePlayerService();

    CWavePlayerServiceData m_20;
    int m_24[56];
    CGTmcEventCodeList m_248;
};

class CWavePlayerStateMapBase {
public:
    ~CWavePlayerStateMapBase();

    int m_0;
};

class CGWavePlayerStateMap : public CWavePlayerStateMapBase {
public:
    ~CGWavePlayerStateMap();
};

class CWaveJobIndexMapBase {
public:
    ~CWaveJobIndexMapBase();

    int m_0;
};

class CWaveJobIndexMap : public CWaveJobIndexMapBase {
public:
    ~CWaveJobIndexMap();
};

class SWaveplayerItem8 {
public:
    SWaveplayerItem8();

    int m_0;
    int m_4;
    signed char m_8;
};

CWaveJobIndexMap::~CWaveJobIndexMap()
{
}

SWaveplayerItem8::SWaveplayerItem8()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGWavePlayerStateMap::~CGWavePlayerStateMap()
{
}

CGWavePlayerService::~CGWavePlayerService()
{
}
