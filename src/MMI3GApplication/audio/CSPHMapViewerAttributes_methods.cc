/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CMapMotionC1Ev=0x08560c58 _ZN11CHBByteListC1Ev=0x08085636 _ZN11MapPositionC1Ev=0x08560280 _ZN11ScreenPointC1Ev=0x0856025c _ZN12CBthsIntListC1Ev=0x08073e7c _ZN15CNavSegmentListC1Ev=0x0855e124 _ZN17CMapRectangleListC1Ev=0x0855e094 _ZN17CSelectedSegmentsC1Ev=0x09061b78 _ZN19CGBrunnelHeightListC1Ev=0x081231d0 _ZN23CSPHMapViewerAttributesC1Ev=0x09066ec8 _ZN6SData2C1ERKS_=0x09061d6c _ZN8CMapViewC1Ev=0x09061bd4 _ZN8InfoListC1Ev=0x08562b14 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN9CPPosInfoC1Ev=0x0855e2a0 memcpy=0x08049910 */

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_090619f0");

    char m_unused0[16];
    int m_16;
    int m_20;
};

class SData2 {
public:
    SData2(const SData2 &other);

    char m_unused0[16];
    int m_16;
    int m_20;
};

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

    char m_data0[16];
};

class CMapRectangleList {
public:
    CMapRectangleList();
    ~CMapRectangleList();

    char m_data0[28];
};

class CDmsOrder {
public:
    CDmsOrder();
    ~CDmsOrder();

    char m_data0[16];
};

class CGBrunnelHeightList {
public:
    CGBrunnelHeightList();
    ~CGBrunnelHeightList();

    char m_data0[24];
};

class MapPosition {
public:
    MapPosition();
    ~MapPosition();

    char m_data0[12];
};

class ScreenPoint {
public:
    ScreenPoint();
    ~ScreenPoint();

    char m_data0[12];
};

class CMapMotion {
public:
    CMapMotion();
    ~CMapMotion();

    char m_data0[36];
};

class CSelectedSegments {
public:
    CSelectedSegments();
    ~CSelectedSegments();

    char m_data0[12];
};

class CPPosInfo {
public:
    CPPosInfo();
    ~CPPosInfo();

    char m_data0[140];
};

class CNavSegmentList {
public:
    CNavSegmentList();
    ~CNavSegmentList();

    char m_data0[36];
};

class CMapView {
public:
    CMapView();
    ~CMapView();

    char m_data0[24];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data0[20];
};

class InfoList {
public:
    InfoList();
    ~InfoList();

    char m_data[4];
};

class CSPHMapViewerAttributes {
public:
    CSPHMapViewerAttributes();

    char m_unused0[16];
    CHBByteList m_16;
    CMapRectangleList m_32;
    CDmsOrder m_60;
    CDmsOrder m_76;
    char m_unused92[4];
    CGBrunnelHeightList m_96;
    MapPosition m_120;
    ScreenPoint m_132;
    CMapMotion m_144;
    CHBByteList m_180;
    char m_unused196[8];
    CSelectedSegments m_204;
    CPPosInfo m_216;
    CNavSegmentList m_356;
    CMapView m_392;
    CBthsIntList m_416;
    InfoList m_436;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SData &SData::operator=(const SData &other)
{
    memcpy(this, &other, 16);
    m_16 = other.m_16;
    m_20 = other.m_20;
    return *this;
}

SData2::SData2(const SData2 &other)
{
    memcpy(this, &other, 16);
    m_16 = other.m_16;
    m_20 = other.m_20;
}

CSPHMapViewerAttributes::CSPHMapViewerAttributes()
{
}
