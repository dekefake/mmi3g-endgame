/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPhonePart14Base=0x099d85b0 _ZN14CTelDriverInfoD1Ev=0x09199710 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CPhonePart14BaseD1Ev=0x09199cb8 _ZN16CPhonePart14BaseD0Ev=0x09199ce8 _ZdlPv=0x0807e414 */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[30];
};

class CTelDriverInfo {
public:
    ~CTelDriverInfo();

    int m_0;
};

class CPhonePart14Base : public CHBStubBase {
public:
    virtual ~CPhonePart14Base();

private:
    CTelDriverInfo m_124;
};

CPhonePart14Base::~CPhonePart14Base()
{
}
