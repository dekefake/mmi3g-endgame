/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CNavManeuverElementC1Ev=0x08e385a0 _ZN20CNavManeuverElementsC1Ei=0x08e37e58 _ZN23CNavManeuverElementListC1Ei=0x08e37d8c _ZTV20CNavManeuverElements=0x09869854 */
#pragma interface

class CNavManeuverElement {
public:
    CNavManeuverElement();

    int m_0[3];
};

class CNavManeuverElementList {
public:
    CNavManeuverElementList(int size);

    int m_0[4];
};

class CNavManeuverElements {
public:
    CNavManeuverElements(int size);
    virtual void vf08();

private:
    CNavManeuverElement m_4;
    char m_16;
    char m_17;
    CNavManeuverElementList m_elements;
};

CNavManeuverElements::CNavManeuverElements(int size) : m_16(0), m_17(0), m_elements(size)
{
}
