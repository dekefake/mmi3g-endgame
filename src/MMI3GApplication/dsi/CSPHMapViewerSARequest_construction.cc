/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11MapPositionC1Ev=0x08560280 _ZN11ScreenPointC1Ev=0x0856025c _ZN13CDsiForwarderC1Ev=0x09056a64 _ZN13CMapRectangleC1Ev=0x0855e078 _ZN14CDsiForwarder2C1Ev=0x09056aa0 _ZN15CDsiForwarder_2C1Ev=0x09056b08 _ZN15CDsiForwarder_3C1Ev=0x09056b1c _ZN19SAudioStringHolder1C1Ev=0x09053218 _ZN22CSPHMapViewerSARequestC1Ev=0x09056b30 _ZN5SDataC1Ev=0x09056ab8 */

class CMapRectangle {
public:
    CMapRectangle();
    ~CMapRectangle();

    char m_data0[44];
};

class MapPosition {
public:
    MapPosition();
    ~MapPosition();

    char m_data0[8];
};

class ScreenPoint {
public:
    ScreenPoint();
    ~ScreenPoint();

    char m_data0[8];
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[216];
};

class CDsiForwarder_2 {
public:
    CDsiForwarder_2();
    ~CDsiForwarder_2();

    char m_data0[104];
};

class CDsiForwarder_3 {
public:
    CDsiForwarder_3();
    ~CDsiForwarder_3();

    char m_data0[112];
};

class CDsiForwarder {
public:
    CDsiForwarder();
    ~CDsiForwarder();

    char m_data0[56];
};

class SAudioStringHolder1 {
public:
    SAudioStringHolder1();
    ~SAudioStringHolder1();

    char m_data0[24];
};

class CDsiForwarder2 {
public:
    CDsiForwarder2();
    ~CDsiForwarder2();

    char m_data0[32];
};

class CSPHMapViewerSARequest {
public:
    CSPHMapViewerSARequest();

    char m_unused0[12];
    CMapRectangle m_12;
    MapPosition m_56;
    MapPosition m_64;
    char m_unused72[28];
    ScreenPoint m_100;
    SData m_108;
    CDsiForwarder_2 m_324;
    CDsiForwarder_3 m_428;
    ScreenPoint m_540;
    char m_unused548[8];
    CDsiForwarder m_556;
    SAudioStringHolder1 m_612;
    ScreenPoint m_636;
    char m_unused644[24];
    CDsiForwarder2 m_668;
    CMapRectangle m_700;
};

CSPHMapViewerSARequest::CSPHMapViewerSARequest()
{
}
