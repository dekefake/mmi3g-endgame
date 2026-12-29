/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapPlacedTmcSignBase {
public:
    void vf08() __asm__("FUN_0929a3ac");

    int m_0;
};

class CGMapPlacedTarget : public CMapPlacedTmcSignBase {
public:
    void vf08() __asm__("FUN_092a3280");

    int m_4;
    int m_8;
    int m_12;
};

class CGMapPlacedTmcSign : public CMapPlacedTmcSignBase {
public:
    void vf08() __asm__("FUN_092a32a4");

    int m_4;
    int m_8;
    int m_12;
};

void CGMapPlacedTarget::vf08()
{
    CMapPlacedTmcSignBase::vf08();
    m_12 = 0;
    m_4 = 9;
}

void CGMapPlacedTmcSign::vf08()
{
    CMapPlacedTmcSignBase::vf08();
    m_8 = 0;
    m_12 = 0;
}
