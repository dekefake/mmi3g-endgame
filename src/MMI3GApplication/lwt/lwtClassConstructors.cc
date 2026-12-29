/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CLwtObject=0x0991d854 _ZN10CLwtObjectC1Ev=0x08f06520 _ZTV14CRecoveryProxy=0x0991e9b8 _ZN14CRecoveryProxyC1Ev=0x08f071f8 */

#pragma interface

class CLwtObject {
public:
    CLwtObject();
    virtual void vf0();

private:
    int m_4;
    int m_8;
    int m_12;
};

class CRecoveryProxy {
public:
    CRecoveryProxy();
    virtual void vf0();

private:
    int m_4;
};
CLwtObject::CLwtObject() : m_4(0), m_8(0), m_12(0)
{
}

CRecoveryProxy::CRecoveryProxy() : m_4(0)
{
}
