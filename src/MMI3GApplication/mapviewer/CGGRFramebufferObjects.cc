/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGGRFramebuffer=0x09a0f46c _ZN15CGGRFramebufferC2Eii=0x09332770 _ZN15CGGRFramebufferD2Ev=0x09332790 _ZN25CGRFramebufferBackendDataD1Ev=0x093327ec */

#pragma interface

class CGGRFramebuffer {
public:
    CGGRFramebuffer(int value1, int value2);
    virtual ~CGGRFramebuffer();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGRFramebufferBackendData {
public:
    ~CGRFramebufferBackendData();
};

CGGRFramebuffer::CGGRFramebuffer(int value1, int value2)
{
    m_12 = value1;
    m_4 = 0;
    m_8 = 0;
    m_16 = value2;
}

CGGRFramebuffer::~CGGRFramebuffer()
{
}

CGRFramebufferBackendData::~CGRFramebufferBackendData()
{
}
