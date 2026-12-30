/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11COnOffOwner=0x09805e8c _ZN11COnOffOwnerC1Ev=0x08c74398 _ZN11COnOffOwnerD2Ev=0x08c742d0 _ZN11COnOffOwnerD1Ev=0x08c74234 _ZN11COnOffOwnerD0Ev=0x08c74190 _ZN15COnOffOwnerBaseC2Ev=0x08c745b4 _ZN15COnOffOwnerBaseD2Ev=0x08c745e0 _ZN15COnOffListener0C1EP11COnOffOwner=0x08c74010 _ZN15COnOffListener0D1Ev=0x08c73fec _ZN15COnOffListener1C1EP11COnOffOwner=0x08c74090 _ZN15COnOffListener1D1Ev=0x08c7406c _ZN15COnOffListener2C1EP11COnOffOwner=0x08c74110 _ZN15COnOffListener2D1Ev=0x08c740ec _ZN15COnOffListener3C1EP11COnOffOwner=0x08c7436c _ZN15COnOffListener3D1Ev=0x08c7416c _ZdlPv=0x0807e414 */

#pragma interface

class COnOffOwner;
class COnOffOwnerBase { public: COnOffOwnerBase(); virtual ~COnOffOwnerBase(); char m_p[104]; };
struct COnOffListener0 { COnOffListener0(COnOffOwner *); ~COnOffListener0(); void attach() __asm__("FUN_080923d4"); void detach() __asm__("FUN_080923f0"); char m_d[20]; };
struct COnOffListener1 { COnOffListener1(COnOffOwner *); ~COnOffListener1(); void attach() __asm__("FUN_0806c1f8"); void detach() __asm__("FUN_0806c214"); char m_d[20]; };
struct COnOffListener2 { COnOffListener2(COnOffOwner *); ~COnOffListener2(); void attach() __asm__("FUN_080927cc"); void detach() __asm__("FUN_080927e8"); char m_d[20]; };
struct COnOffListener3 { COnOffListener3(COnOffOwner *); ~COnOffListener3(); void attach() __asm__("FUN_08092c64"); void detach() __asm__("FUN_08092c80"); char m_d[20]; };

class COnOffOwner : public COnOffOwnerBase {
public:
    COnOffOwner();
    virtual ~COnOffOwner();
private:
    COnOffListener0 m_l0;
    COnOffListener1 m_l1;
    COnOffListener2 m_l2;
    COnOffListener3 m_l3;
};

COnOffOwner::COnOffOwner() : m_l0(this), m_l1(this), m_l2(this), m_l3(this)
{
    m_l0.attach();
    m_l1.attach();
    m_l2.attach();
    m_l3.attach();
}

COnOffOwner::~COnOffOwner()
{
    m_l3.detach();
    m_l2.detach();
    m_l1.detach();
    m_l0.detach();
}

