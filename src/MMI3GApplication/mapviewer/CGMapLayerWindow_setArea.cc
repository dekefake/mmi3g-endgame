/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CScreenRect {
public:
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");
};

class CGMapLayerWindow : public CScreenRect {
public:
    CScreenRect &setArea(const CScreenRect &other) __asm__("FUN_08d5d1c0");
};

CScreenRect &CGMapLayerWindow::setArea(const CScreenRect &other)
{
    return CScreenRect::operator=(other);
}
