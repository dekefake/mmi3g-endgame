/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMapWindowIdC1Ev=0x080d2bbc _ZN11CScreenRectC1Ev=0x080bbd60 _ZN25CGMapWindowManagerRequestC1Ev=0x080d2818 */

class CGMapWindowId {
public:
    CGMapWindowId();

    int m_0;
};

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGMapWindowManagerRequest {
public:
    CGMapWindowManagerRequest();

private:
    int m_0[2];
    int m_8;
    int m_12;
    CGMapWindowId m_16;
    CScreenRect m_20;
};

CGMapWindowManagerRequest::CGMapWindowManagerRequest()
    : m_8(0), m_12(0)
{
}
