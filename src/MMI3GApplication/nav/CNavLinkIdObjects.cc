/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CNavLinkId=0x0986983c _ZN10CNavLinkIdD0Ev=0x08e37cc4 _ZdlPv=0x0807e414 _ZTV20CNavManeuverElements=0x09869854 _ZN24CNavManeuverElementsDataD1Ev=0x08e37dfc _ZN21CNavRGManeuverElementD1Ev=0x08e385c4 _ZN20CNavManeuverElementsD0Ev=0x08e381a8 */

#pragma interface

class CNavLinkId {
public:
    virtual ~CNavLinkId();
};

class CNavManeuverElementsData {
public:
    ~CNavManeuverElementsData();

    int m_0;
};

class CNavRGManeuverElement {
public:
    ~CNavRGManeuverElement();

    int m_0;
};

class CNavManeuverElements {
public:
    virtual ~CNavManeuverElements();
    void clear() __asm__("FUN_08e38190");

    CNavRGManeuverElement m_4;
    int m_8[3];
    CNavManeuverElementsData m_20;
};

CNavLinkId::~CNavLinkId()
{
}

CNavManeuverElements::~CNavManeuverElements()
{
    clear();
}
