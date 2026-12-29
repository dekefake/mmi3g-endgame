/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGMapCompassWindow=0x093ebbb8 _ZN18CGMapCompassWindowC1Ev=0x08121c44 _ZTV14CGMapJctWindow=0x093ebe7c _ZN14CGMapJctWindowC1Ev=0x08125178 */

#pragma interface

class CGMapCompassWindow {
public:
    CGMapCompassWindow();
    virtual ~CGMapCompassWindow();
};

class CGMapJctWindow {
public:
    CGMapJctWindow();
    virtual ~CGMapJctWindow();
};

CGMapCompassWindow::CGMapCompassWindow()
{
}

CGMapJctWindow::CGMapJctWindow()
{
}
