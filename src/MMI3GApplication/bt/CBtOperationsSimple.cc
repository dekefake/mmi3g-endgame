/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x0951e8e8 .LC1=0x0951eb2c .LC2=0x0958bd30 .LC3=0x096633bc .LC4=0x09951e38 .LC5=0x09952f84 .LC6=0x09952fb8 */
#include "CHBString.h"
#include "CHBTrace.h"

class BluetoothStubValueC;
class CBTDevice;
class CBTQuad;
class CBtTelLogDevListener;
class CBthsApiAccess;
class CBthsHmiCtrl;
class CBthsListeners;
class CBthsPersistence;
class CBthsPhoneBook;
class CBthsUpdate;
class CGcfResultStateLs45;
class CGcfResultStateLs45Member;
class CHBStringVector;
class CListA54;
class CListA54Member;
class CListB54;
class CListB54Member;
class CListC54;
class CListC54Member;
class CListD54;
class CListD54Member;
class CListE54;
class CListE54Member;
class CPBluetoothRequest;
class CPhonebookBluetoothClient;
class CResObj45;
class CResObj45Member;
class CSGBluetooth;
class CSGBluetoothApi;
class CSGBluetoothDevice;
class CSGTelDevVCard;
class CSGTelDevVCardInterface;
class CTelLogDevEvent;
class Ctemicscpapi;

class CBtTelLogDevListener {
public:
    void vf08(const CTelLogDevEvent &telLogDevEvent) __asm__("FUN_0840a020");
    void processEvent(const CTelLogDevEvent &event) __asm__("FUN_0840accc");
};

class CSGBluetoothApi {
public:
    int Call_BSS_GAP_SupportedServicesGet(int a) __asm__("FUN_08482354");
    int Call_BSS_GAP_ConnectionHistoryGet(int a) __asm__("FUN_08482694");
};

class CSGBluetoothDevice {
public:
    void vf10() __asm__("FUN_0847fc34");
    void vf28() __asm__("FUN_084800dc");

    int m_0[5];
    CSGBluetoothApi m_20;
};

class CSGTelDevVCardInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30(int);
};

class CSGTelDevVCardBase {
public:
    virtual void vf00();

    int m_4[4];
};

class CSGTelDevVCard : public CSGTelDevVCardBase, public CSGTelDevVCardInterface {
public:
    void vf28(int value2, int value) __asm__("FUN_0849fc6c");
};

class CGcfResultStateLs45Member {
public:
    void doUpdate(int, const int &) __asm__("FUN_084a4210");
    void doUpdate() __asm__("FUN_084a5cec");
};

class CGcfResultStateLs45 {
public:
    void vf14() __asm__("FUN_084a5d28");

    int m_0;
    CGcfResultStateLs45Member m_4;
    int m_8[5];
    CGcfResultStateLs45Member m_28;
};

class CResObj45Member {
public:
    void doUpdate() __asm__("FUN_084b9b1c");
    void doUpdate(int, const int &) __asm__("FUN_084b9d30");
};

class CResObj45 {
public:
    void vf14() __asm__("FUN_084b9d9c");

    int m_0;
    CResObj45Member m_4;
    int m_8[5];
    CResObj45Member m_28;
};

class CListE54Member {
public:
    void doUpdate(int, const int &) __asm__("FUN_084b5230");
    void doUpdate2(int, const int &) __asm__("FUN_084b5b9c");
    void doUpdate() __asm__("FUN_084b9f9c");
    void doUpdate2() __asm__("FUN_084ba3ac");
};

class CListE54 {
public:
    void vf14() __asm__("FUN_084b9fd8");
    void vf14_2() __asm__("FUN_084ba3e8");

    int m_0;
    CListE54Member m_4;
    int m_8[5];
    CListE54Member m_28;
};

class CListD54Member {
public:
    void doUpdate(int, const int &) __asm__("FUN_084b4fbc");
    void doUpdate() __asm__("FUN_084ba7bc");
};

class CListD54 {
public:
    void vf14() __asm__("FUN_084ba7f8");

    int m_0;
    CListD54Member m_4;
    int m_8[5];
    CListD54Member m_28;
};

class CListC54Member {
public:
    void doUpdate(int, const int &) __asm__("FUN_084b4d48");
    void doUpdate() __asm__("FUN_084babcc");
};

class CListC54 {
public:
    void vf14() __asm__("FUN_084bac08");

    int m_0;
    CListC54Member m_4;
    int m_8[5];
    CListC54Member m_28;
};

class CListB54Member {
public:
    void doUpdate(int, const int &) __asm__("FUN_084b4ad4");
    void doUpdate() __asm__("FUN_084bafdc");
};

class CListB54 {
public:
    void vf14() __asm__("FUN_084bb018");

    int m_0;
    CListB54Member m_4;
    int m_8[5];
    CListB54Member m_28;
};

class CListA54Member {
public:
    void doUpdate(int, const int &) __asm__("FUN_084b4860");
    void doUpdate() __asm__("FUN_084bb3ec");
};

class CListA54 {
public:
    void vf14() __asm__("FUN_084bb428");

    int m_0;
    CListA54Member m_4;
    int m_8[5];
    CListA54Member m_28;
};

class CBTQuad {
public:
};

class CBTDevice {
public:
};

class CPBluetoothRequest {
public:
    void vf08(int value) __asm__("FUN_085d179c");
    void setBluetoothStatus(int status) __asm__("FUN_08f82b6c");
    void listen2(int v) __asm__("FUN_08f82d2c");
    void listen30(const CBTQuad &a, const CBTQuad &b) __asm__("FUN_08f82dc8");
    void applyA(int mode) __asm__("FUN_08f82f1c");
    void applyB(int mode) __asm__("FUN_08f82fc0");
    void listen6(const CBTDevice &v) __asm__("FUN_08f8307c");

    int m_0[4];
    int m_16;
    int m_20;
    int m_24;
    CBTQuad m_28;
    int m_32[3];
    CBTQuad m_44;
    int m_48[3];
    CBTDevice m_60;
};

class CBthsPersistence {
public:
    void requestLanguage() __asm__("FUN_0882f7bc");
    void read(int space, unsigned key, int size) __asm__("FUN_0858904c");
};

class CBthsPhoneBook {
public:
    void vf0c() __asm__("FUN_08837118");
    CBthsPhoneBook *store(CBthsPhoneBook *other) __asm__("FUN_0883e3e0");

    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12[189];
    CBthsHmiCtrl *m_768;
};

class CBthsHmiCtrl {
public:
    int bthsId() const __asm__("FUN_08825314");
};

class BluetoothStubValueC {
public:
    BluetoothStubValueC &operator=(const BluetoothStubValueC &other) __asm__("FUN_087f8600");
};

class CPhonebookBluetoothClient {
public:
    void vf1c(const BluetoothStubValueC &bluetoothStubValueC) __asm__("FUN_0899d218");

    int m_0[15];
    BluetoothStubValueC m_60;
};

class CSGBluetooth {
public:
    static void listNames(CHBStringVector &names) __asm__("FUN_08fb2890");
};

class CBthsListeners {
public:
    void append(CBthsUpdate * &listener) __asm__("FUN_08fbd124");
};

class CBthsApiAccess {
public:
    int startUpdate(CBthsUpdate *update) __asm__("FUN_08fbd140");

    int m_0[8];
    Ctemicscpapi *m_32;
    int m_36[12];
    CBthsListeners m_84;
};

class Ctemicscpapi {
public:
    void addListener(CBthsUpdate *listener) __asm__("FUN_089eae48");
};

class CBthsUpdate {
public:
    virtual void vf00();
    virtual void vf04(Ctemicscpapi *);
};

void doListNames(const CHBString &, CHBStringVector &) __asm__("FUN_08093200");
extern CHBTraceInfo tracePhoneLogDev __asm__("d_09cdb490");
extern CHBTraceInfo traceDevice __asm__("d_09cdc998");
extern CHBTraceInfo traceFwd3 __asm__("d_09cdda94");
extern CHBTraceInfo traceBluetoothRequest __asm__("d_09ce17b0");
extern CHBTraceInfo traceBthsPersistence __asm__("d_09cfcf44");
extern CHBTraceInfo traceOnMEDataValidityUpdate __asm__("d_09cfd640");
extern CHBTraceInfo tracePhonebookBluetoothClient __asm__("d_09d07644");
extern CHBTraceInfo traceBthsApiAccess __asm__("d_09d7836c");

void CBtTelLogDevListener::vf08(const CTelLogDevEvent &telLogDevEvent)
{
    CHBTrace trace(&tracePhoneLogDev);
    processEvent(telLogDevEvent);
}

void CSGBluetoothDevice::vf10()
{
    CHBTrace trace(&traceDevice);
    trace.info("CSGBluetoothDevice::requestGetConnectionHistory()");
    m_20.Call_BSS_GAP_ConnectionHistoryGet(0);
}

void CSGBluetoothDevice::vf28()
{
    CHBTrace trace(&traceDevice);
    trace.info("CSGBluetoothDevice::requestGetSupportedServices()");
    m_20.Call_BSS_GAP_SupportedServicesGet(0);
}

void CSGTelDevVCard::vf28(int value2, int value)
{
    CHBTrace trace(&traceFwd3);
    if (!value)
        vf30(value2);
}

void CGcfResultStateLs45::vf14()
{
    m_4.doUpdate();
    m_28.doUpdate(0, 0);
}

void CResObj45::vf14()
{
    m_4.doUpdate();
    m_28.doUpdate(0, 0);
}

void CListE54::vf14()
{
    m_4.doUpdate();
    m_28.doUpdate2(0, 0);
}

void CListE54::vf14_2()
{
    m_4.doUpdate2();
    m_28.doUpdate(0, 0);
}

void CListD54::vf14()
{
    m_4.doUpdate();
    m_28.doUpdate(0, 0);
}

void CListC54::vf14()
{
    m_4.doUpdate();
    m_28.doUpdate(0, 0);
}

void CListB54::vf14()
{
    m_4.doUpdate();
    m_28.doUpdate(0, 0);
}

void CListA54::vf14()
{
    m_4.doUpdate();
    m_28.doUpdate(0, 0);
}

void CPBluetoothRequest::vf08(int value)
{
    CHBTrace trace(&traceBluetoothRequest);
    setBluetoothStatus(value);
    if (value == 1) {
        trace.info("Bluetooth is ENABLED => initialize project specific settings");
        listen2(m_16);
        listen30(m_28, m_44);
        applyA(m_20);
        applyB(m_24);
        listen6(m_60);
    }
}

void CBthsPersistence::requestLanguage()
{
    CHBTrace trace(&traceBthsPersistence);
    read(0, 132665, 0);
}

void CBthsPhoneBook::vf0c()
{
    CHBTrace trace(&traceOnMEDataValidityUpdate);
    if (trace.isEnabled(64))
        trace.debug("CBthsPhoneBook BTHS%d  responseInvalid-Telephony not implemented", m_768->bthsId());
}

CBthsPhoneBook *CBthsPhoneBook::store(CBthsPhoneBook *other)
{
    m_0 = other->m_0;
    m_4.operator=(other->m_4);
    m_8.operator=(other->m_8);
    return this;
}

void CPhonebookBluetoothClient::vf1c(const BluetoothStubValueC &bluetoothStubValueC)
{
    CHBTrace trace(&tracePhonebookBluetoothClient);
    m_60.operator=(bluetoothStubValueC);
}

void CSGBluetooth::listNames(CHBStringVector &names)
{
    doListNames(CHBString("SGBluetooth"), names);
}

int CBthsApiAccess::startUpdate(CBthsUpdate *update)
{
    CHBTrace trace(&traceBthsApiAccess);
    if (m_32) {
        m_32->addListener(update);
        update->vf04(m_32);
        trace.info("CBthsBase::addListener: Listener has been append.");
    } else {
        CBthsUpdate *bthsUpdate = update;
        m_84.append(bthsUpdate);
        trace.info("CBthsBase::addListener: API not created yet, request has been queued.");
    }
    return 1;
}
