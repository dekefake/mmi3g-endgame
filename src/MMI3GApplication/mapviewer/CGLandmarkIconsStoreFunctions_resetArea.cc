/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 */
class CScreenRect {
public:
    CScreenRect();
    CScreenRect &operator=(const CScreenRect &) __asm__("FUN_080bbd40");

    int m_pad[4];
};

class CG25DHighlight {
public:
    void resetArea() __asm__("FUN_09326810");

    int m_pad[8];
    CScreenRect m_screenRect;
};

void CG25DHighlight::resetArea()
{
    m_screenRect = CScreenRect();
}
