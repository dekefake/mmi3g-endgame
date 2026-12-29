/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CNavManeuverElements=0x09869854 _ZN24CNavManeuverElementsDataD1Ev=0x08e37dfc _ZN21CNavRGManeuverElementD1Ev=0x08e385c4 _ZN20CNavManeuverElementsD1Ev=0x08e381ec */

#pragma interface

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

private:
    CNavRGManeuverElement m_4;
    int m_8[3];
    CNavManeuverElementsData m_20;
};

CNavManeuverElements::~CNavManeuverElements()
{
    clear();
}
