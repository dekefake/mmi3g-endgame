/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CHRISegmentIdObject16=0x09423e58 _ZN25CHRISegmentIdObject16BaseD2Ev=0x0822c12c _ZN21CHRISegmentIdObject16D1Ev=0x0822c174 _ZN21CHRISegmentIdObject16D0Ev=0x0822c194 _ZdlPv=0x0807e414 _ZTV13CPoiRouteList=0x09423e40 _ZN9CManeuverD2Ev=0x0822260c _ZN13CPoiRouteListD1Ev=0x0822c1c0 _ZN13CPoiRouteListD0Ev=0x0822c1f4 */

#pragma interface

class CHRISegmentIdObject16Base {
public:
    virtual ~CHRISegmentIdObject16Base();
};

class CHRISegmentIdObject16 : public CHRISegmentIdObject16Base {
public:
    virtual ~CHRISegmentIdObject16();
};

class CManeuver {
public:
    virtual ~CManeuver();

    int m_4[1007];
};

class CPoiRouteList : public CManeuver {
public:
    virtual ~CPoiRouteList();

    CHRISegmentIdObject16 m_4032;
};

CHRISegmentIdObject16::~CHRISegmentIdObject16()
{
}

CPoiRouteList::~CPoiRouteList()
{
}
