/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGMap2DWindow=0x093ebd70 _ZN15CGMapWindowInfoC1Ev=0x08d6777c _ZN13CGMap2DWindowC2EP12CGMap2DProxy=0x081230c8 */

#pragma interface

class CGMap2DProxy;

class CGMapWindowInfo {
public:
    CGMapWindowInfo();

    int m_0;
};

class CGMap2DWindow {
public:
    CGMap2DWindow(CGMap2DProxy *map2DProxy);
    virtual ~CGMap2DWindow();

private:
    CGMapWindowInfo m_4;
    int m_8[11];
    CGMap2DProxy *m_52;
};

CGMap2DWindow::CGMap2DWindow(CGMap2DProxy *map2DProxy)
{
    m_52 = map2DProxy;
}
