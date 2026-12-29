/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGDrawMatrix {
public:
    CGDrawMatrix &operator=(const CGDrawMatrix &other) __asm__("FUN_093c63da");

    int m_0[16];
    int m_64;
};

class CGGR25DFramebufferBackendFixed {
public:
    void vf3c(const CGDrawMatrix &value) __asm__("FUN_0932902c");
    void vf10(const int &value) __asm__("FUN_093302cc");

    int m_0[6];
    int m_24;
    int m_28[59];
    CGDrawMatrix *m_264;
};

class CGGRFramebuffer {
public:
    void vfa4() __asm__("FUN_09332760");
};

void CGGR25DFramebufferBackendFixed::vf3c(const CGDrawMatrix &value)
{
    *m_264 = value;
    m_264->m_64 = 1;
}

void CGGR25DFramebufferBackendFixed::vf10(const int &value)
{
    m_24 = value;
}

void CGGRFramebuffer::vfa4()
{
}
