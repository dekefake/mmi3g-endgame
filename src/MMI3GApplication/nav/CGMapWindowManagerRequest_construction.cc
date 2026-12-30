/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN13CGMapWindowIdC1Ev=0x080d2bbc _ZN26CGMapWindowManagerRequest2C1ER15CHBOutputStream=0x080d28b0 */
class CHBOutputStream;

class CGMapWindowId {
public:
    CGMapWindowId();
    ~CGMapWindowId();

    char m_data0[4];
};

class CScreenRect {
public:
    CScreenRect();
    ~CScreenRect();

    char m_data[4];
};

class CGMapWindowManagerRequest {
public:
    char m_data0[8];
};

class CGMapWindowManagerRequest2 {
public:
    CGMapWindowManagerRequest2(CHBOutputStream &stream);

    CGMapWindowManagerRequest m_0;
    int m_8;
    int m_12;
    CGMapWindowId m_16;
    CScreenRect m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapWindowManagerRequest &value) __asm__("FUN_080d2848");

CGMapWindowManagerRequest2::CGMapWindowManagerRequest2(CHBOutputStream &stream)
    : m_8(0), m_12(0)
{
    stream << m_0;
}
