/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGRouteFinder=0x098453ec _ZN13CGRouteFinderD2Ev=0x08d85de0 _ZTV17CGRouteNodeFinder=0x09845454 _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN17CGRouteNodeFinderC1ERK11CGSegmentId=0x08d86188 _ZTV23CGRouteUnexpandedFinder=0x09845488 _ZN23CGRouteUnexpandedFinderC1Ei=0x08d86234 _ZTV21CGRouteUnloadedFinder=0x098454bc _ZN21CGRouteUnloadedFinderC1Ei=0x08d86254 _ZTV30CGRouteActualDestinationFinder=0x098454f0 _ZN30CGRouteActualDestinationFinderC1Ei=0x08d86274 _ZTV19CGRouteLevel3Finder=0x09845524 _ZN19CGRouteLevel3FinderC1Ev=0x08d86294 _ZTV18CGRouteLevelFinder=0x09845558 _ZN18CGRouteLevelFinderC1Ei=0x08d8632c _ZTV26CGRouteGuidedTourCollector=0x098456c4 _ZN18CGNavAppAttributeKC1Ev=0x080fe408 _ZN26CGRouteGuidedTourCollectorC1Ev=0x08d86ac8 _ZTV21CGRouteTrailCollector=0x098455f4 _ZN21CGRouteTrailCollectorC1Ev=0x08d86b6c */

#pragma interface

class CGNavAppAttributeK {
public:
    CGNavAppAttributeK();

    int m_0;
};

class CGRouteActualDestinationFinder {
public:
    CGRouteActualDestinationFinder(int value);
    virtual ~CGRouteActualDestinationFinder();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGRouteFinder {
public:
    virtual ~CGRouteFinder();
};

class CGRouteGuidedTourCollector {
public:
    CGRouteGuidedTourCollector();
    virtual ~CGRouteGuidedTourCollector();

    int m_4;
    CGNavAppAttributeK m_8;
    int m_12[94];
    int m_388;
    int m_392;
};

class CGRouteLevel3Finder {
public:
    CGRouteLevel3Finder();
    virtual ~CGRouteLevel3Finder();

    int m_4;
    int m_8;
};

class CGRouteLevelFinder {
public:
    CGRouteLevelFinder(int value);
    virtual ~CGRouteLevelFinder();

    int m_4;
    int m_8;
    int m_12;
};

class CGSegmentId {
public:
    CGSegmentId(const CGSegmentId &other);

    int m_0;
};

class CGRouteNodeFinder {
public:
    CGRouteNodeFinder(const CGSegmentId &segmentId);
    virtual ~CGRouteNodeFinder();

    int m_4;
    CGSegmentId m_8;
    int m_12[4];
    int m_28;
    int m_32;
    int m_36;
};

class CGRouteTrailCollector {
public:
    CGRouteTrailCollector();
    virtual ~CGRouteTrailCollector();

    int m_4;
    CGNavAppAttributeK m_8;
    int m_12[94];
    int m_388;
    int m_392;
};

class CGRouteUnexpandedFinder {
public:
    CGRouteUnexpandedFinder(int value);
    virtual ~CGRouteUnexpandedFinder();

    int m_4;
    int m_8;
    int m_12;
};

class CGRouteUnloadedFinder {
public:
    CGRouteUnloadedFinder(int value);
    virtual ~CGRouteUnloadedFinder();

    int m_4;
    int m_8;
    int m_12;
};

CGRouteFinder::~CGRouteFinder()
{
}

CGRouteNodeFinder::CGRouteNodeFinder(const CGSegmentId &segmentId)
    : m_4(0), m_8(segmentId), m_28(0), m_32(0), m_36(0)
{
}

CGRouteUnexpandedFinder::CGRouteUnexpandedFinder(int value)
{
    m_4 = value;
    m_8 = 0;
    m_12 = 0;
}

CGRouteUnloadedFinder::CGRouteUnloadedFinder(int value)
{
    m_4 = value;
    m_8 = 0;
    m_12 = 0;
}

CGRouteActualDestinationFinder::CGRouteActualDestinationFinder(int value)
{
    m_4 = value;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CGRouteLevel3Finder::CGRouteLevel3Finder()
{
    m_4 = 0;
    m_8 = 0;
}

CGRouteLevelFinder::CGRouteLevelFinder(int value)
{
    m_12 = value;
    m_4 = 0;
    m_8 = 0;
}

CGRouteGuidedTourCollector::CGRouteGuidedTourCollector()
    : m_4(0), m_388(0), m_392(0)
{
}

CGRouteTrailCollector::CGRouteTrailCollector()
    : m_4(0), m_388(0), m_392(0)
{
}
