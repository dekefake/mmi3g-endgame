/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CASWDLAutoRunD1Ev=0x086553b4 _ZN13COnOffDevCtrlD0Ev=0x086cfb00 _ZN13COnOffDevCtrlD1Ev=0x086cfc04 _ZN23COnOffDevCtrlSenaryBaseD2Ev=0x08dd34b0 _ZN24CASWDLAutoRunPrimaryBaseD2Ev=0x0872830c _ZN24COnOffDevCtrlPrimaryBaseD2Ev=0x080b43a4 _ZN25CASWDLAutoRunTertiaryBaseD2Ev=0x0871efb4 _ZN25COnOffDevCtrlTertiaryBaseD2Ev=0x0808addc _ZN26COnOffDevCtrlSecondaryBaseD2Ev=0x086daad4 _ZN27COnOffDevCtrlQuaternaryBaseD2Ev=0x08769b7c _ZTV13CASWDLAutoRun=0x095b25f4 _ZTV13COnOffDevCtrl=0x095c91f4 _ZdlPv=0x0807e414 */
#pragma interface

extern int g_state_09a38454 __asm__("d_09a38454");
extern int g_state_09a38458 __asm__("d_09a38458");

void detach_08c6f068(void *obj, void *p0) __asm__("FUN_08c6f068");
class CASWDLAutoRunPrimaryBase {
public:
    virtual ~CASWDLAutoRunPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();
    virtual void slotAc();
    virtual void slotAd();
    virtual void slotAe();
    virtual void slotAf();
    virtual void slotAg();
    virtual void slotAh();
    virtual void slotAi();
    virtual void slotAj();
    virtual void slotAk();
    virtual void slotAl();
    virtual void slotAm();
    virtual void slotAn();
    virtual void slotAo();
    virtual void slotAp();
    virtual void slotAq();
    virtual void slotAr();
    virtual void slotAs();
    virtual void slotAt();
    virtual void slotAu();
    virtual void slotAv();
    virtual void slotAw();
    virtual void slotAx();
    virtual void slotAy();
    virtual void slotAz();
    virtual void slotBa();
    virtual void slotBb();
    virtual void slotBc();
    virtual void slotBd();
    virtual void slotBe();
    virtual void slotBf();
    virtual void slotBg();
    virtual void slotBh();
    virtual void slotBi();
    virtual void slotBj();
    virtual void slotBk();
    virtual void slotBl();
    virtual void slotBm();
    virtual void slotBn();
    virtual void slotBo();
    virtual void slotBp();
    virtual void slotBq();
    virtual void slotBr();
    int m_pad[3];
};

class CASWDLAutoRunSecondaryBase {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    int m_pad[2];
};

class CASWDLAutoRunTertiaryBase {
public:
    virtual ~CASWDLAutoRunTertiaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();
    virtual void slotAc();
    virtual void slotAd();
    virtual void slotAe();
    virtual void slotAf();
    virtual void slotAg();
    int m_pad[3];
};

class CASWDLAutoRunQuaternaryBase {
public:
    virtual void slotA();
};

class CASWDLAutoRun : public CASWDLAutoRunPrimaryBase, public CASWDLAutoRunSecondaryBase, public CASWDLAutoRunTertiaryBase, public CASWDLAutoRunQuaternaryBase {
public:
    virtual ~CASWDLAutoRun();
};

CASWDLAutoRun::~CASWDLAutoRun()
{
    g_state_09a38454 = 0;
    g_state_09a38458 = 0;
}

class COnOffDevCtrlPrimaryBase {
public:
    virtual ~COnOffDevCtrlPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();
    virtual void slotAc();
    virtual void slotAd();
    virtual void slotAe();
    virtual void slotAf();
    virtual void slotAg();
    virtual void slotAh();
    virtual void slotAi();
    virtual void slotAj();
    virtual void slotAk();
    virtual void slotAl();
    virtual void slotAm();
    virtual void slotAn();
    virtual void slotAo();
    virtual void slotAp();
    virtual void slotAq();
    int m_pad[3];
};

class COnOffDevCtrlSecondaryBase {
public:
    virtual ~COnOffDevCtrlSecondaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();
};

class COnOffDevCtrlTertiaryBase {
public:
    virtual ~COnOffDevCtrlTertiaryBase();
    virtual void slotA();
    int m_pad[3];
};

class COnOffDevCtrlQuaternaryBase {
public:
    virtual ~COnOffDevCtrlQuaternaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();
    virtual void slotAc();
    virtual void slotAd();
    virtual void slotAe();
    virtual void slotAf();
    virtual void slotAg();
    virtual void slotAh();
    virtual void slotAi();
    virtual void slotAj();
    virtual void slotAk();
    virtual void slotAl();
    virtual void slotAm();
    virtual void slotAn();
    virtual void slotAo();
    virtual void slotAp();
    virtual void slotAq();
    virtual void slotAr();
    virtual void slotAs();
    virtual void slotAt();
    virtual void slotAu();
    int m_pad[3];
};

class COnOffDevCtrlQuinaryBase {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    int m_pad[2];
};

class COnOffDevCtrlSenaryBase {
public:
    virtual ~COnOffDevCtrlSenaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    int m_pad[3];
};

class COnOffDevCtrlSeptenaryBase {
public:
    virtual void slotA();
};

class COnOffDevCtrl : public COnOffDevCtrlPrimaryBase, public COnOffDevCtrlSecondaryBase, public COnOffDevCtrlTertiaryBase, public COnOffDevCtrlQuaternaryBase, public COnOffDevCtrlQuinaryBase, public COnOffDevCtrlSenaryBase, public COnOffDevCtrlSeptenaryBase {
public:
    virtual ~COnOffDevCtrl();
private:
    int m_padA[2];
    void *m_fieldA;
    int m_fieldB;
};

COnOffDevCtrl::~COnOffDevCtrl()
{
    detach_08c6f068(m_fieldA, this);
    m_fieldB = 0;
}
