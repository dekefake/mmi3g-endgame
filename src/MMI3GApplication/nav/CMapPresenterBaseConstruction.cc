/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMapPresenterBase=0x0998b574 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11CHBByteListC1Ev=0x08085636 _ZN11Attribute32C1Ev=0x0855e094 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN19CGBrunnelHeightListC1Ev=0x081231d0 _ZN11MapPositionC1Ev=0x08560280 _ZN11ScreenPointC1Ev=0x0856025c _ZN10CMapMotionC1Ev=0x08560c58 _ZN17CSelectedSegmentsC1Ev=0x09061b78 _ZN9CPPosInfoC1Ev=0x0855e2a0 _ZN15CNavSegmentListC1Ev=0x0855e124 _ZN8CMapViewC1Ev=0x09061bd4 _ZN17CMapPresenterBaseC2Ev=0x09062728 */

#pragma interface

class Attribute32 {
public:
    Attribute32();

    int m_0;
};

class CDmsOrder {
public:
    CDmsOrder();

    int m_0;
};

class CGBrunnelHeightList {
public:
    CGBrunnelHeightList();

    int m_0;
};

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[30];
};

class CMapMotion {
public:
    CMapMotion();

    int m_0;
};

class MapPosition {
public:
    MapPosition();

    int m_0;
};

class ScreenPoint {
public:
    ScreenPoint();

    int m_0;
};

class CSelectedSegments {
public:
    CSelectedSegments();

    int m_0;
};

class CPPosInfo {
public:
    CPPosInfo();

    int m_0;
};

class CNavSegmentList {
public:
    CNavSegmentList();

    int m_0;
};

class CMapView {
public:
    CMapView();

    int m_0;
};

class CMapPresenterBase : public CHBStubBase {
public:
    CMapPresenterBase();
    virtual ~CMapPresenterBase();

private:
    CHBByteList m_124;
    int m_128[3];
    Attribute32 m_140;
    int m_144[6];
    CDmsOrder m_168;
    int m_172[3];
    CDmsOrder m_184;
    int m_188[4];
    CGBrunnelHeightList m_204;
    int m_208[5];
    MapPosition m_228;
    int m_232[2];
    ScreenPoint m_240;
    int m_244[2];
    CMapMotion m_252;
    int m_256[8];
    CHBByteList m_288;
    int m_292[5];
    CSelectedSegments m_312;
    int m_316[2];
    CPPosInfo m_324;
    int m_328[34];
    CNavSegmentList m_464;
    int m_468[8];
    CMapView m_500;
    int m_504[3];
    int m_516;
    int m_520;
    int m_524;
    int m_528;
    int m_532;
    int m_536;
    int m_540;
    int m_544;
    int m_548;
    int m_552;
    int m_556;
    int m_560;
    int m_564;
    int m_568;
    int m_572;
    int m_576;
    int m_580;
    int m_584;
    int m_588;
    int m_592;
    int m_596;
    int m_600;
    int m_604;
    int m_608;
    int m_612;
    int m_616;
    int m_620;
    int m_624;
    int m_628;
    int m_632;
};

extern const char textSPHMapViewer[] __asm__("s_0998b710");

CMapPresenterBase::CMapPresenterBase()
    : CHBStubBase(textSPHMapViewer, 89)
{
    m_516 = 0;
    m_520 = 0;
    m_524 = 0;
    m_528 = 0;
    m_532 = 0;
    m_536 = 0;
    m_540 = 0;
    m_544 = 0;
    m_548 = 0;
    m_552 = 0;
    m_556 = 0;
    m_560 = 0;
    m_564 = 0;
    m_568 = 0;
    m_572 = 0;
    m_576 = 0;
    m_580 = 0;
    m_584 = 0;
    m_588 = 0;
    m_592 = 0;
    m_596 = 0;
    m_600 = 0;
    m_604 = 0;
    m_608 = 0;
    m_612 = 0;
    m_616 = 0;
    m_620 = 0;
    m_624 = 0;
    m_628 = 0;
    m_632 = 0;
}
