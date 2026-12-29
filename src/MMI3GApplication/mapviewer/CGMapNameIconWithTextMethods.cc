/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapNameIconWithTextTarget;

class CGMapNameIconWithText {
public:
    void vf14() __asm__("FUN_0929ac48");

    int m_0[32];
    CMapNameIconWithTextTarget *m_128;
};

class CMapNameIconWithTextTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual int vf08() = 0;
};

class CMapPlacedTmcSignBase {
public:
    void vf08() __asm__("FUN_0929a3ac");

    int m_0[2];
    int m_8;
};

void CMapPlacedTmcSignBase::vf08()
{
    m_8 = 0;
}

void CGMapNameIconWithText::vf14()
{
    m_128->vf08();
}
