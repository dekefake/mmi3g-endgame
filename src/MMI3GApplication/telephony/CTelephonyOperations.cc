/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x0950c4f8 .LC1=0x0953ce84 .LC2=0x096ed500 .LC3=0x096f1944 .LC4=0x096f1b5c .LC5=0x096f56a0 .LC6=0x096f8d9c .LC7=0x096f8dcc .LC8=0x096f8fe8 .LC9=0x096f9030 .LC10=0x096f9078 .LC11=0x096f90c0 .LC12=0x097046b0 .LC13=0x097046d8 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGTelephonyDevCtrl;
class CHBTraceArg;
class CHBTraceCommand;
class CPhonePart14;
class CPhonePart2;
class CPhonePart2Data;
class CPhonePresCtrl;
class CPhonePresCtrlData;
class CSGTelephonyDevicePhoneProxy;
class CSmsDeviceController;
class CSmsDeviceControllerMember;
class CSmsDownloadJob;
class CSmsDownloadJobData;
class CSmsGenOAIfFSM;
class CSmsGenOAIfFSMResult;
class CSmsGenOAIfFSMResult2;
class CSmsJobResult;
class CSmsListItem;
class CSmsPresCntrlActionHandler;
class CSmsPresCntrlActionHandlerResult;
class CSmsPresCntrlActionHandlerResult2;
class CSmsPresCntrlFSM;
class CSmsPresCntrlFSMItem;
class CSmsPresCntrlFSMResult;
class CSmsPresCntrlFSMResult2;
class CSmsPresentationController;
class CSmsSmsJob;
class CSmsStorageBuffer;
class CStringList;
class CTelStub;
class CTelephonyPresCtrlDebug;
class CTelephonyPresCtrlDebugMember;

class CGTelephonyDevCtrl {
public:
    bool handleDumpProperties() __asm__("FUN_08419c04");
    void dumpProperties() __asm__("FUN_08419760");
};

class CSGTelephonyDevicePhoneProxy {
public:
    void assign() __asm__("FUN_084d7864");
};

class CSmsDeviceControllerMember {
public:
    void doInfo() __asm__("FUN_08978db4");
};

class CSmsDeviceController {
public:
    void info() __asm__("FUN_08968090");

    int m_0[9];
    CSmsDeviceControllerMember m_36;
};

class CSmsListItem {
public:
    CSmsListItem *store(CSmsListItem *other) __asm__("FUN_08968bac");

    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
};

class CSmsPresCntrlActionHandler {
public:
    void vf1c() __asm__("FUN_08969738");
    void vf18() __asm__("FUN_08969790");
    void vf24() __asm__("FUN_089697d8");

    int m_0[2];
    CSmsPresentationController *m_8;
};

class CSmsPresentationController {
public:
    CSmsPresCntrlActionHandlerResult2 *doUpdate() __asm__("FUN_08962c04");
    CSmsStorageBuffer &storages() __asm__("FUN_08962c18");
    void requestNames() __asm__("FUN_08964348");
    void storagesChanged(CSmsStorageBuffer &storages) __asm__("FUN_089652e0");
};

class CSmsPresCntrlActionHandlerResult {
public:
    virtual void vf00(int, int);
};

class CSmsSmsJob {
public:
    void vf08(const CSmsJobResult &smsJobResult) __asm__("FUN_0896cfcc");
    void response(const CSmsJobResult &result) __asm__("FUN_0896ea88");
};

class CStringList {
public:
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");
};

class CSmsDownloadJob {
public:
    void vf1c(CSmsDownloadJobData *smsDownloadJobData) __asm__("FUN_0896ded0");

    int m_0[22];
    CStringList m_88;
};

class CSmsDownloadJobData {
public:
    int m_0[2];
    CStringList m_8;
};

class CSmsPresCntrlFSM {
public:
    void store(int value) __asm__("FUN_08973098");
    void start() __asm__("FUN_08973688");
    void enterState(int state) __asm__("FUN_089730cc");

    int m_0[4];
    CSmsPresCntrlFSMItem *m_16;
    int m_20[7];
    int m_48;
    int m_52;
};

class CSmsPresCntrlFSMResult {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    CSmsPresCntrlFSM *m_4;
};

class CSmsPresCntrlFSMItem {
public:
    void doStart(CSmsPresCntrlFSM *) __asm__("FUN_08972ad4");
};

class CSmsGenOAIfFSM {
public:
    void next(int event) __asm__("FUN_089740b4");
};

class CSmsGenOAIfFSMResult {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    CSmsGenOAIfFSM *m_4;
};

class CPhonePresCtrlData {
public:
    int m_0;
};

class CPhonePresCtrl {
public:
    void vf15c(CPhonePresCtrlData *phonePresCtrlData) __asm__("FUN_0897e068");
};

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, CHBString &value) __asm__("FUN_0807c09c");
};

class CHBTraceArg {
public:
};

class CTelephonyPresCtrlDebugMember {
public:
    void doInfo() __asm__("FUN_08984328");
    void doInfo2() __asm__("FUN_0898435c");
};

class CTelStub {
public:
    int dial(const CHBString &number, const int &callType) __asm__("FUN_08824d18");
    int telPower(const int &on) __asm__("FUN_08825050");

    int m_0[7];
    CTelephonyPresCtrlDebugMember m_28;
};

class CPhonePart14 {
public:
    bool dial() __asm__("FUN_08984434");
    bool dial2() __asm__("FUN_0898448c");
    bool info() __asm__("FUN_08984604");
    bool info2() __asm__("FUN_0898465c");
};

class CTelephonyPresCtrlDebug {
public:
    bool info() __asm__("FUN_08984a18");
    bool info2() __asm__("FUN_08984a94");
};

class CPhonePart2 {
public:
    void vf168() __asm__("FUN_08993610");
    void vf38(CPhonePart2Data *phonePart2Data) __asm__("FUN_08994744");
    void doUpdate(int) __asm__("FUN_08994450");
};

class CPhonePart2Data {
public:
    int m_0;
};

class CSmsPresCntrlActionHandlerResult2 {
public:
    virtual void vf00(int, int);
};

class CSmsPresCntrlFSMResult2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    CSmsPresCntrlFSM *m_4;
};

class CSmsGenOAIfFSMResult2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    CSmsGenOAIfFSM *m_4;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void doAssign(const CHBString &, CSGTelephonyDevicePhoneProxy *) __asm__("FUN_08093200");
CSmsPresCntrlFSMResult2 *doStore(const int &) __asm__("FUN_08973060");
CSmsGenOAIfFSMResult2 *doNext(const int &) __asm__("FUN_0897407c");
extern CGTelephonyDevCtrl *telephonyDevCtrl __asm__("d_09a3778c");
extern CTelStub *gInst22A __asm__("d_09a5045c");
extern CHBTraceInfo traceTelephonyDevCtrl __asm__("d_09cdb510");
extern CHBTraceInfo traceSmsDeviceController __asm__("d_09d05860");
extern CHBTraceInfo traceSmsPresCntrlActionHandler3 __asm__("d_09d0588c");
extern CHBTraceInfo traceSmsPresCntrlActionHandler2 __asm__("d_09d058b0");
extern CHBTraceInfo traceSmsPresCntrlActionHandler __asm__("d_09d058bc");
extern CHBTraceInfo traceSmsSmsJob __asm__("d_09d05b14");
extern CHBTraceInfo traceSmsDownloadJob __asm__("d_09d05bd4");
extern CHBTraceInfo traceSmsPresCntrlFSM __asm__("d_09d05f88");
extern CHBTraceInfo tracePhonePresCtrl __asm__("d_09d060c8");
extern CHBTraceArg s_phonePart14Value4 __asm__("d_09d064c4");
extern CHBTraceArg s_phonePart14Value2 __asm__("d_09d064d4");
extern CHBTraceCommand s_phonePart14Value3 __asm__("d_09d067dc");
extern CHBTraceCommand s_phonePart14Value __asm__("d_09d067f8");
extern CHBTraceInfo traceTelephonyPresCtrlDebug2 __asm__("d_09d068a0");
extern CHBTraceInfo traceTelephonyPresCtrlDebug __asm__("d_09d068ac");
extern CHBTraceInfo tracePhonePart142 __asm__("d_09d06924");
extern CHBTraceInfo tracePhonePart14 __asm__("d_09d06930");
extern CHBTraceInfo tracePhonePart2 __asm__("d_09d07038");
extern CHBTraceInfo tracePhonePart22 __asm__("d_09d07194");

bool CGTelephonyDevCtrl::handleDumpProperties()
{
    CHBTrace trace(&traceTelephonyDevCtrl);
    if (telephonyDevCtrl)
        telephonyDevCtrl->dumpProperties();
    else
        trace.warning("*** CGTelephonyDevCtrl: No instance of CGTelephonyDevCtrl available!");
    return false;
}

void CSGTelephonyDevicePhoneProxy::assign()
{
    doAssign(CHBString("SGTelephonyDevicePhone"), this);
}

void CSmsDeviceController::info()
{
    CHBTrace trace(&traceSmsDeviceController);
    trace.info("Sms data available");
    m_36.doInfo();
}

CSmsListItem *CSmsListItem::store(CSmsListItem *other)
{
    if (other != this) {
        m_0 = other->m_0;
        m_4 = other->m_4;
        m_8 = other->m_8;
        m_12.operator=(other->m_12);
        m_16.operator=(other->m_16);
    }
    return this;
}

void CSmsPresCntrlActionHandler::vf1c()
{
    CHBTrace trace(&traceSmsPresCntrlActionHandler);
    CSmsPresentationController *object = m_8;
    object->storagesChanged(object->storages());
    m_8->requestNames();
}

void CSmsPresCntrlActionHandler::vf18()
{
    CHBTrace trace(&traceSmsPresCntrlActionHandler2);
    m_8->doUpdate()->vf00(0, 1);
}

void CSmsPresCntrlActionHandler::vf24()
{
    CHBTrace trace(&traceSmsPresCntrlActionHandler3);
    m_8->requestNames();
}

void CSmsSmsJob::vf08(const CSmsJobResult &smsJobResult)
{
    CHBTrace trace(&traceSmsSmsJob);
    response(smsJobResult);
}

void CSmsDownloadJob::vf1c(CSmsDownloadJobData *smsDownloadJobData)
{
    CHBTrace trace(&traceSmsDownloadJob);
    m_88.operator=(smsDownloadJobData->m_8);
}

void CSmsPresCntrlFSM::store(int value)
{
    CSmsPresCntrlFSMResult2 *object = doStore(value);
    if (object) {
        object->m_4 = this;
        object->vf0c();
    }
}

void CSmsPresCntrlFSM::start()
{
    CHBTrace trace(&traceSmsPresCntrlFSM);
    if (m_48 != 6) {
        hbAssertFailed(122, "CSmsPresCntrlFSM.cpp");
    } else {
        trace.info("Initializing SmsPresCntrlFSM");
        m_16->doStart(this);
        m_52 = 1;
        enterState(0);
        m_52 = 0;
    }
}

void CSmsGenOAIfFSM::next(int event)
{
    CSmsGenOAIfFSMResult2 *object = doNext(event);
    if (object) {
        object->m_4 = this;
        object->vf0c();
    }
}

void CPhonePresCtrl::vf15c(CPhonePresCtrlData *phonePresCtrlData)
{
    CHBTrace trace(&tracePhonePresCtrl);
    trace.info("=====> BT reconnectIndicatorUpdate is set to: %d", phonePresCtrlData->m_0);
}

bool CPhonePart14::dial()
{
    CHBString text;
    s_phonePart14Value.getArg(s_phonePart14Value2, text);
    gInst22A->dial(text, 0);
    return false;
}

bool CPhonePart14::dial2()
{
    CHBString text;
    s_phonePart14Value3.getArg(s_phonePart14Value4, text);
    gInst22A->dial(text, 3);
    return false;
}

bool CPhonePart14::info()
{
    CHBTrace trace(&tracePhonePart14);
    gInst22A->telPower(1);
    trace.info("=====> Callback switchPhoneOn has been called");
    return false;
}

bool CPhonePart14::info2()
{
    CHBTrace trace(&tracePhonePart142);
    gInst22A->telPower(0);
    trace.info("=====> Callback switchPhoneOff has been called");
    return false;
}

bool CTelephonyPresCtrlDebug::info()
{
    CHBTrace trace(&traceTelephonyPresCtrlDebug);
    trace.info("=====> ******************************************************** <=====");
    trace.info("=====>     You've switched on the telephony system manually     <=====");
    trace.info("=====> ******************************************************** <=====");
    trace.info("=====>             I hope you know what you do :-)              <=====");
    trace.info("=====> ******************************************************** <=====");
    gInst22A->m_28.doInfo2();
    return false;
}

bool CTelephonyPresCtrlDebug::info2()
{
    CHBTrace trace(&traceTelephonyPresCtrlDebug2);
    trace.info("=====> ******************************************************** <=====");
    trace.info("=====>             You've reseted the TelephonyFSM              <=====");
    trace.info("=====> ******************************************************** <=====");
    trace.info("=====>             I hope you know what you do :-)              <=====");
    trace.info("=====> ******************************************************** <=====");
    gInst22A->m_28.doInfo();
    return false;
}

void CPhonePart2::vf168()
{
    CHBTrace trace(&tracePhonePart2);
    doUpdate(1);
}

void CPhonePart2::vf38(CPhonePart2Data *phonePart2Data)
{
    CHBTrace trace(&tracePhonePart22);
    trace.info("Telephony DEBUG: onMuteStatusUpdate: %d", phonePart2Data->m_0);
    trace.info("=====> MuteState is handled by device, doing nothing");
}
