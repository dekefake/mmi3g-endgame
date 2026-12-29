/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN15CGMapRGSRequestD1Ev=0x08d2690c _ZN11CScreenRectC1Ev=0x080bbd60 _ZN17CGMapManeuverInfoC1Ev=0x0833fb94 _ZN15CGMapRGSRequestC1Ev=0x08d26c7c */
#include "CHBString.h"

class CGMapManeuverInfo {
public:
    CGMapManeuverInfo();
    ~CGMapManeuverInfo();

    int m_0;
};

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGMapRGSRequest {
public:
    CGMapRGSRequest();
    ~CGMapRGSRequest();

private:
    int m_0[3];
    CScreenRect m_12;
    int m_16[3];
    CGMapManeuverInfo m_28;
    int m_32[15];
    CHBString m_92;
};

CGMapRGSRequest::~CGMapRGSRequest()
{
}

CGMapRGSRequest::CGMapRGSRequest()
{
}
