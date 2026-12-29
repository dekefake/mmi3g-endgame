/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGDrawMatrix {
public:
    CGDrawMatrix &operator=(const CGDrawMatrix &other) __asm__("FUN_093c63da");

private:
    int m_0;
};

class CGGR25DFramebufferBackendFixed {
public:
    void vf54() __asm__("FUN_09329374");

private:
    int m_0[66];
    CGDrawMatrix *m_264;
    int m_268[32];
    CGDrawMatrix m_396;
};

void CGGR25DFramebufferBackendFixed::vf54()
{
    m_396 = *m_264;
}
