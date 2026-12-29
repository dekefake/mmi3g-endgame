/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CRoadSignsD1Ev=0x0822b730 _ZN12CWayDataBaseD2Ev=0x08214c7c _ZN12CWayRoadDataD0Ev=0x0822b7d8 _ZTV12CWayRoadData=0x09423d90 _ZdlPv=0x0807e414 */
#pragma interface

class CRoadSigns {
public:
    ~CRoadSigns();

    int m_0[6];
};

class CWayDataBase {
public:
    virtual ~CWayDataBase();
};

class CWayRoadData : public CWayDataBase {
public:
    virtual ~CWayRoadData();

private:
    int m_4[50];
    CRoadSigns m_roadSigns;
    int m_228;
};

CWayRoadData::~CWayRoadData()
{
    m_228 = 0;
}
