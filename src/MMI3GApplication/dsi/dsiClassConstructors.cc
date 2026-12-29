/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDSIDeviceInfo=0x095d005c _ZN14CDSIDeviceInfoC1Ev=0x086ef550 _ZN9CDsiBase1C2Ev=0x091181e8 _ZTV10CStubKeyB2=0x099cd21c _ZN10CStubKeyB2C1Ev=0x09118240 */

#pragma interface

class CDSIDeviceInfo {
public:
    CDSIDeviceInfo();
    virtual void vf0();

private:
    int m_4;
};

class CDsiBase1 {
public:
    CDsiBase1();
    virtual void vf0();
};

class CStubKeyB2 : public CDsiBase1 {
public:
    CStubKeyB2();
    virtual void vf0();
};
CDSIDeviceInfo::CDSIDeviceInfo() : m_4(51)
{
}

CStubKeyB2::CStubKeyB2()
{
}
