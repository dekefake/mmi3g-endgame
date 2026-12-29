/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CRoadSignsD1Ev=0x0822b730 _ZN12CWayDataBaseD2Ev=0x08214c7c _ZN12CWayRoadDataD1Ev=0x0822b79c _ZN15CAvoidListQueryD1Ev=0x0822b6a4 _ZN9CWayQueryD1Ev=0x082128e0 _ZTV12CWayRoadData=0x09423d90 _ZTV15CAvoidListQuery=0x09423d4c _ZTV9CWayQuery=0x0941e6d8 _ZdlPv=0x0807e414 */
#pragma interface

class CWayDataBase {
public:
    virtual ~CWayDataBase();
};

class CRoadSigns {
public:
    ~CRoadSigns();

    int m_0[6];
};

class CWayQuery : public CWayDataBase {
public:
    virtual ~CWayQuery();

private:
    int m_4[4];
    int m_20;
};

CWayQuery::~CWayQuery()
{
    m_20 = 0;
}

class CAvoidListQuery : public CWayDataBase {
public:
    virtual ~CAvoidListQuery();

private:
    int m_4;
    int m_8;
};

CAvoidListQuery::~CAvoidListQuery()
{
    m_8 = 0;
}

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
