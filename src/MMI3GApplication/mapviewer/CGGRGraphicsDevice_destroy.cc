/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGGRDrawStateD1Ev=0x092aff80 _ZN18CGGRGraphicsDeviceD0Ev=0x09336838 _ZTV18CGGRGraphicsDevice=0x09a0f974 _ZdlPv=0x0807e414 */
#pragma interface

class CGGRDrawState {
public:
    ~CGGRDrawState();
};

class CGGRGraphicsDevice {
public:
    virtual ~CGGRGraphicsDevice();

private:
    int m_4[4];
    CGGRDrawState *m_20;
};

CGGRGraphicsDevice::~CGGRGraphicsDevice()
{
    delete m_20;
}
