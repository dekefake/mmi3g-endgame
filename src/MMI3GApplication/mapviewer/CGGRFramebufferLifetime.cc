/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGGRFramebufferBackend=0x09a0f3b4 _ZN25CGRFramebufferBackendDataD1Ev=0x093327ec _ZN26CGRFramebufferBackendData2D1Ev=0x0933e30c _ZN15CGGRFramebufferD2Ev=0x09332790 _ZN22CGGRFramebufferBackendD1Ev=0x093301f8 _ZN22CGGRFramebufferBackendD0Ev=0x09330234 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRFramebuffer {
public:
    virtual ~CGGRFramebuffer();

    int m_4[4];
};

class CGRFramebufferBackendData {
public:
    ~CGRFramebufferBackendData();

    int m_0;
};

class CGRFramebufferBackendData2 {
public:
    ~CGRFramebufferBackendData2();

    int m_0;
};

class CGGRFramebufferBackend : public CGGRFramebuffer {
public:
    virtual ~CGGRFramebufferBackend();

private:
    CGRFramebufferBackendData2 m_20;
    int m_24[20];
    CGRFramebufferBackendData m_104;
};

CGGRFramebufferBackend::~CGGRFramebufferBackend()
{
}
