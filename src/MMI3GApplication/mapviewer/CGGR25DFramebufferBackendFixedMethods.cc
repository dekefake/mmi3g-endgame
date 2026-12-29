/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGDrawMatrix {
public:
    CGDrawMatrix &operator=(const CGDrawMatrix &other) __asm__("FUN_093c63da");

    int m_0[16];
    int m_64;
};

class CGGR25DFramebufferBackendFixed {
public:
    void vf50() __asm__("FUN_09329340");

    int m_0[66];
    CGDrawMatrix *m_264;
    int m_268[32];
    CGDrawMatrix m_396;
};

class CGGRFramebufferBackend {
public:
    void vf50() __asm__("FUN_0933014c");
};

void CGGR25DFramebufferBackendFixed::vf50()
{
    *m_264 = m_396;
    m_264->m_64 = 1;
}

void CGGRFramebufferBackend::vf50()
{
}
