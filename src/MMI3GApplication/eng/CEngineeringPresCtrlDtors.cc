/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CGEngineeringFSMD0Ev=0x0834dbdc _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN28CEngineeringAccessPresCtrlTvD0Ev=0x08945298 _ZN29CEngineeringAccessPresCtrlHddD0Ev=0x08931ee8 _ZN29CEngineeringAccessPresCtrlHddD1Ev=0x08931f94 _ZN29CEngineeringAccessPresCtrlSdsD0Ev=0x08935e30 _ZN29CEngineeringAccessPresCtrlSdsD1Ev=0x08935edc _ZN29CGEngineeringFSMSecondaryBaseD2Ev=0x0834dbb0 _ZN32CEngineeringAccessPresCtrlConfigD0Ev=0x0893bf98 _ZN35CEngineeringAccessPresCtrlRadioUnitD0Ev=0x0894bc88 _ZN37CEngineeringAccessPresCtrlAddressbookD0Ev=0x08938380 _ZN39CEngineeringAccessPresCtrlTvPrimaryBaseD2Ev=0x08953a78 _ZN40CEngineeringAccessPresCtrlHddPrimaryBaseD2Ev=0x08953a78 _ZN40CEngineeringAccessPresCtrlSdsPrimaryBaseD2Ev=0x08953a78 _ZN41CEngineeringAccessPresCtrlHddTertiaryBaseD2Ev=0x0852ceb8 _ZN41CEngineeringAccessPresCtrlSdsTertiaryBaseD2Ev=0x09085a0c _ZN41CEngineeringAccessPresCtrlTvSecondaryBaseD2Ev=0x091c1dc8 _ZN42CEngineeringAccessPresCtrlHddSecondaryBaseD2Ev=0x090810b0 _ZN42CEngineeringAccessPresCtrlSdsSecondaryBaseD2Ev=0x0871a394 _ZN43CEngineeringAccessPresCtrlConfigPrimaryBaseD2Ev=0x08953a78 _ZN45CEngineeringAccessPresCtrlConfigSecondaryBaseD2Ev=0x0871a394 _ZN46CEngineeringAccessPresCtrlRadioUnitPrimaryBaseD2Ev=0x08953a78 _ZN47CEngineeringAccessPresCtrlRadioUnitTertiaryBaseD2Ev=0x0808addc _ZN48CEngineeringAccessPresCtrlAddressbookPrimaryBaseD2Ev=0x08953a78 _ZN48CEngineeringAccessPresCtrlRadioUnitSecondaryBaseD2Ev=0x080b43a4 _ZN50CEngineeringAccessPresCtrlAddressbookSecondaryBaseD2Ev=0x091d322c _ZN9CHBStringD1Ev=0x08077774 _ZTV16CGEngineeringFSM=0x09490c34 _ZTV28CEngineeringAccessPresCtrlTv=0x096e1500 _ZTV29CEngineeringAccessPresCtrlHdd=0x096d7ebc _ZTV29CEngineeringAccessPresCtrlSds=0x096d9574 _ZTV32CEngineeringAccessPresCtrlConfig=0x096dcd44 _ZTV35CEngineeringAccessPresCtrlRadioUnit=0x096e3aac _ZTV37CEngineeringAccessPresCtrlAddressbook=0x096da874 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

extern const char s_sym_096d7f6c[] __asm__("s_096d7f6c");
extern const char s_sym_096d7f74[] __asm__("s_096d7f74");
extern const char s_sym_096d9980[] __asm__("s_096d9980");
extern const char s_sym_096d9994[] __asm__("s_096d9994");
extern const char s_sym_096da8c0[] __asm__("s_096da8c0");
extern const char s_sym_096dcda4[] __asm__("s_096dcda4");
extern const char s_sym_096e1574[] __asm__("s_096e1574");
extern const char s_sym_096e4178[] __asm__("s_096e4178");

void unregister_0808a01c(const char *name) __asm__("FUN_0808a01c");
void unregister_0852bcb8(const char *name) __asm__("FUN_0852bcb8");
void unregister_08719578(const char *name) __asm__("FUN_08719578");
void unregister_09080c60(const char *name) __asm__("FUN_09080c60");
void unregister_09084fa8(const char *name) __asm__("FUN_09084fa8");
void unregister_091c0f34(const char *name) __asm__("FUN_091c0f34");
void unregister_091d2c60(const char *name) __asm__("FUN_091d2c60");
class CGEngineeringFSMSecondaryBase {
public:
    virtual ~CGEngineeringFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_0834da30");
};

class CGEngineeringFSM : public CHBTimerListener, public CGEngineeringFSMSecondaryBase {
public:
    virtual ~CGEngineeringFSM();
    virtual void slotB();
private:
    int m_padA[15];
    CHBTimer m_fieldA;
};

CGEngineeringFSM::~CGEngineeringFSM()
{
    baseCleanupA();
}

class CEngineeringAccessPresCtrlHddPrimaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlHddPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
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
    int m_pad[24];
};

class CEngineeringAccessPresCtrlHddSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlHddSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    int m_pad[3];
};

class CEngineeringAccessPresCtrlHddTertiaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlHddTertiaryBase();
};

class CHBString {
public:
    ~CHBString();
    int m_data;
};

class CEngineeringAccessPresCtrlHdd : public CEngineeringAccessPresCtrlHddPrimaryBase, public CEngineeringAccessPresCtrlHddSecondaryBase, public CEngineeringAccessPresCtrlHddTertiaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlHdd();
    void cleanupA() __asm__("FUN_08931e98");
private:
    int m_padA[13];
    CHBString m_fieldA;
};

CEngineeringAccessPresCtrlHdd::~CEngineeringAccessPresCtrlHdd()
{
    cleanupA();
    unregister_09080c60(s_sym_096d7f6c);
    unregister_0852bcb8(s_sym_096d7f74);
}

class CEngineeringAccessPresCtrlSdsPrimaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlSdsPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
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
    int m_pad[24];
};

class CEngineeringAccessPresCtrlSdsSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlSdsSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    int m_pad[3];
};

class CEngineeringAccessPresCtrlSdsTertiaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlSdsTertiaryBase();
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();
    int m_data;
};

class CEngineeringAccessPresCtrlSds : public CEngineeringAccessPresCtrlSdsPrimaryBase, public CEngineeringAccessPresCtrlSdsSecondaryBase, public CEngineeringAccessPresCtrlSdsTertiaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlSds();
    void cleanupA() __asm__("FUN_0893576c");
private:
    int m_padA[17];
    CHBSqlStringList m_fieldA;
};

CEngineeringAccessPresCtrlSds::~CEngineeringAccessPresCtrlSds()
{
    cleanupA();
    unregister_08719578(s_sym_096d9980);
    unregister_09084fa8(s_sym_096d9994);
}

class CEngineeringAccessPresCtrlAddressbookPrimaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlAddressbookPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    int m_pad[24];
};

class CEngineeringAccessPresCtrlAddressbookSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlAddressbookSecondaryBase();
};

class CEngineeringAccessPresCtrlAddressbook : public CEngineeringAccessPresCtrlAddressbookPrimaryBase, public CEngineeringAccessPresCtrlAddressbookSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlAddressbook();
    void cleanupA() __asm__("FUN_08938358");
};

CEngineeringAccessPresCtrlAddressbook::~CEngineeringAccessPresCtrlAddressbook()
{
    cleanupA();
    unregister_091d2c60(s_sym_096da8c0);
}

class CEngineeringAccessPresCtrlConfigPrimaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlConfigPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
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
    int m_pad[24];
};

class CEngineeringAccessPresCtrlConfigSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlConfigSecondaryBase();
};

class CEngineeringAccessPresCtrlConfig : public CEngineeringAccessPresCtrlConfigPrimaryBase, public CEngineeringAccessPresCtrlConfigSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlConfig();
    void cleanupA() __asm__("FUN_0893bf70");
};

CEngineeringAccessPresCtrlConfig::~CEngineeringAccessPresCtrlConfig()
{
    cleanupA();
    unregister_08719578(s_sym_096dcda4);
}

class CEngineeringAccessPresCtrlTvPrimaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlTvPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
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
    int m_pad[24];
};

class CEngineeringAccessPresCtrlTvSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlTvSecondaryBase();
};

class CEngineeringAccessPresCtrlTv : public CEngineeringAccessPresCtrlTvPrimaryBase, public CEngineeringAccessPresCtrlTvSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlTv();
    void cleanupA() __asm__("FUN_08945270");
};

CEngineeringAccessPresCtrlTv::~CEngineeringAccessPresCtrlTv()
{
    cleanupA();
    unregister_091c0f34(s_sym_096e1574);
}

class CEngineeringAccessPresCtrlRadioUnitPrimaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlRadioUnitPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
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
    int m_pad[24];
};

class CEngineeringAccessPresCtrlRadioUnitSecondaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlRadioUnitSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    int m_pad[3];
};

class CEngineeringAccessPresCtrlRadioUnitTertiaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlRadioUnitTertiaryBase();
};

class CEngineeringAccessPresCtrlRadioUnit : public CEngineeringAccessPresCtrlRadioUnitPrimaryBase, public CEngineeringAccessPresCtrlRadioUnitSecondaryBase, public CEngineeringAccessPresCtrlRadioUnitTertiaryBase {
public:
    virtual ~CEngineeringAccessPresCtrlRadioUnit();
    void cleanupA() __asm__("FUN_08949b38");
};

CEngineeringAccessPresCtrlRadioUnit::~CEngineeringAccessPresCtrlRadioUnit()
{
    cleanupA();
    unregister_0808a01c(s_sym_096e4178);
}
