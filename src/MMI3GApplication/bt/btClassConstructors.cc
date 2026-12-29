/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CTraceObject=0x093d5498 _ZN12CTraceObjectC1Ev=0x08079540 _ZTV7CBTCfgA=0x0993e100 _ZN7CBTCfgAC1Ev=0x08f8e2cc _ZTV9CBtObject=0x09952a48 _ZN9CBtObjectC1Ev=0x08fbb4d0 _ZTV35CTelephonyDevCtrlListenerObjectBase=0x099e3bb0 _ZN35CTelephonyDevCtrlListenerObjectBaseC1Ev=0x092182a4 */

#pragma interface

class CTraceObject {
public:
    CTraceObject();
    virtual void vf0();

private:
    int m_4;
};

class CBTCfgA {
public:
    CBTCfgA();
    virtual void vf0();
};

class CBtObject {
public:
    CBtObject();
    virtual void vf0();
};

class CTelephonyDevCtrlListenerObjectBase {
public:
    CTelephonyDevCtrlListenerObjectBase();
    virtual void vf0();

private:
    int m_4;
};
CTraceObject::CTraceObject() : m_4(0)
{
}

CBTCfgA::CBTCfgA()
{
}

CBtObject::CBtObject()
{
}

CTelephonyDevCtrlListenerObjectBase::CTelephonyDevCtrlListenerObjectBase() : m_4(0)
{
}
