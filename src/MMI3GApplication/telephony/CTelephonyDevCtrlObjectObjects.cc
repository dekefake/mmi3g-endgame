/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CTelephonyDevCtrlObject=0x0950b974 _ZN27CTelephonyDevCtrlObjectBaseC2Ev=0x08419f6c _ZN23CTelephonyDevCtrlObjectC1Ev=0x08416a8c */

#pragma interface

class CTelephonyDevCtrlObjectBase {
public:
    CTelephonyDevCtrlObjectBase();
    virtual ~CTelephonyDevCtrlObjectBase();
};

class CTelephonyDevCtrlObject : public CTelephonyDevCtrlObjectBase {
public:
    CTelephonyDevCtrlObject();
    virtual ~CTelephonyDevCtrlObject();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CTelephonyDevCtrlObject::CTelephonyDevCtrlObject()
{
    m_4 = 11;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
