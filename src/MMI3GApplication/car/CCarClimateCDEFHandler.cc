/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CIODeviceC1Ev=0x0807ff34 _ZN9COnOffIPCC1Ev=0x086006e4 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZTV9COnOffIPC=0x0959e3c8 */
#include "CHBTrace.h"

#pragma interface

class CCarClimateModel;
class CCarClimatePresCtrlListener2;
class CCarClimatePresCtrlListener;
class CCarComfortPresCtrlListener2;
class CCarComfortPresCtrlListener;
class CCarKombiPresCtrlListener2;
class CCarKombiPresCtrlListener;
class SKombi8;

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual void v0();

    int m_pad[10];
};

class CIODevice {
public:
    CIODevice();
    int open(const char *, int) __asm__("FUN_0807ff70");
    int lastResult() __asm__("FUN_08082e10");
    int isOpen() __asm__("FUN_08082e38");
};

class COnOffIPC : public CHBWorkerThread {
public:
    COnOffIPC();

    CIODevice m_ioDevice;
};

class CSGOnOffClientBaseBroker {
public:
    static CSGOnOffClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0876b680");
};

class CCarClimatePresCtrl {
public:
    void requestSwitchACSolar(const int &value) __asm__("FUN_08840cc0");

    int m_pad[190];
    CCarClimatePresCtrlListener *m_carClimatePresCtrlListener;
    CCarClimatePresCtrlListener2 *m_carClimatePresCtrlListener2;
};

class CCarClimatePresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20(int);
};

class CCarClimatePresCtrlListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20(int);
};

class CCarClimateCDEFHandler {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27(int);
    void sendKindTo4(int, const int &, const int &, const int &, const int &) __asm__("FUN_08845368");
    static void sendSwitchAUXHeater(int, int value) __asm__("FUN_0884397c");
    void sendSwitchAUXTimerStatus(int value) __asm__("FUN_08843dc0");
    void sendKindTo(const int &value, const int &value2, const int &value3, const int &value4) __asm__("FUN_088469ec");
    void sendKindTo2(const int &value, const int &value2, const int &value3, const int &value4) __asm__("FUN_08846a48");
    void sendKindTo3(const int &value, const int &value2, const int &value3, const int &value4) __asm__("FUN_08846a70");
};

class CCarClimateBAPHandler {
public:
    void processConnected() __asm__("FUN_0884a0d0");
    void processDisconnected() __asm__("FUN_0884a13c");

    int m_pad[5];
    CCarClimateModel *m_carClimateModel;
    int m_value;
    int m_value2;
    int m_value3;
};

class CRemoteService {
public:
    void reset() __asm__("FUN_08c5d65c");
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CCarComfortPresCtrl {
public:
    void requestSetWiperRainSensorConfig(const int &config) __asm__("FUN_0884eef0");

    int m_pad[178];
    CCarComfortPresCtrlListener *m_carComfortPresCtrlListener;
    CCarComfortPresCtrlListener2 *m_carComfortPresCtrlListener2;
};

class CCarComfortPresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(const int *);
};

class CCarComfortPresCtrlListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(const int *);
};

class CCarDriverAssistanceBaseHandler {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    void onAttached() __asm__("FUN_0885c1bc");
    void onDetached() __asm__("FUN_0885c1fc");

    int m_pad[4];
    int m_value;
};

class CCarKombiPresCtrl {
public:
    void requestSetDateFormat(const int &value) __asm__("FUN_0885d404");

    int m_pad[148];
    CCarKombiPresCtrlListener *m_carKombiPresCtrlListener;
    CCarKombiPresCtrlListener2 *m_carKombiPresCtrlListener2;
};

class CCarKombiPresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19(const int *);
};

class CCarKombiPresCtrlListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19(const int *);
};

class SKombiSwitch {
public:
    int m_pad[5];
};

class CCarKombiCDEFHandler : public SKombiSwitch {
public:
    void sendResetBCDisplayData(SKombi8 *kombi8) __asm__("FUN_0885e7f0");
    void sendSetShiftUpIndication(const int &sendSetShiftUpIndication) __asm__("FUN_0885e9a8");
    void sendSetConsumptionUnit(const int &sendSetConsumptionUnit) __asm__("FUN_0885f048");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
};

class SKombi8 {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    int m_value9;
    int m_value10;
    int m_value11;
    int m_value12;
};

class CControlRequest {
public:
    int send(int) __asm__("FUN_08c65774");
};

class CCarClimateBAPHandlerListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CCarClimateBAPHandlerListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

void createProxy() __asm__("FUN_0876bd2c");
extern const CHBTraceInfo traceTor __asm__("d_09ce2d80");
extern const CHBTraceInfo traceRequestSwitchACSolar __asm__("d_09cfd754");
extern const CHBTraceInfo traceSendSwitchAUXQuickheater __asm__("d_09cfda80");
extern const CHBTraceInfo traceSendSwitchAUXTimerStatus __asm__("d_09cfda8c");
extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09cfdbd4");
extern const CHBTraceInfo traceProcessConnected __asm__("d_09cfdbe0");
extern const CHBTraceInfo traceRequestSetWiperRainSensorConfig __asm__("d_09cfdc0c");
extern const CHBTraceInfo traceProcessDisconnected2 __asm__("d_09cfe338");
extern const CHBTraceInfo traceProcessConnected2 __asm__("d_09cfe344");
extern const CHBTraceInfo traceRequestSetDateFormat __asm__("d_09cfe374");
extern const CHBTraceInfo traceSendSetConsumptionUnit __asm__("d_09cfe4dc");
extern const CHBTraceInfo traceSendSetShiftUpIndication __asm__("d_09cfe530");
extern const CHBTraceInfo traceSendResetBCDisplayData __asm__("d_09cfe548");
extern const char sCOnOffIPCCOnOffIPCOpeningIPCChannel2[] __asm__("s_0959e420");
extern const char sDevIpcCh2[] __asm__("s_0959e450");
extern const char sCOnOffIPCCpp[] __asm__("s_0959e460");
extern const char sSGOnOff[] __asm__("s_095e5728");
extern const char sCCarClimateCDEFHandlerSendSwitchAUXHeater[] __asm__("s_09667a4c");
extern const char sCCarClimateBAPHandlerProcessConnectedSetNotifica[] __asm__("s_096695bc");
extern const char sCCarClimateBAPHandlerProcessDisconnectedClearNot[] __asm__("s_09669618");
extern const char sRequestSetWiperRainSensorConfigConfig[] __asm__("s_0966b5b0");
extern const char sRequestSetDateFormat[] __asm__("s_09672170");
extern const char sSendResetBCDisplayData[] __asm__("s_09672994");
extern const char sCDEFSendResetBCDisplayData[] __asm__("s_096729ac");
extern const char sSendSetShiftUpIndication[] __asm__("s_09672a0c");
extern const char sCDEFSendSetShiftUpIndication[] __asm__("s_09672a28");
extern const char sCDEFSendSetShiftUpIndicationNoHandlingAvailable[] __asm__("s_09672a4c");
extern const char sSendSetConsumptionUnit[] __asm__("s_09672bfc");
extern const char sCDEFSendSetConsumptionUnit[] __asm__("s_09672c14");
extern const char sCDEFSendSetConsumptionUnitNoHandlingAvailable[] __asm__("s_09672c38");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int handle(int) __asm__("FUN_08857738");
int handle2(CControlRequest *, int) __asm__("FUN_0885dac0");
int handle3(CControlRequest *, int) __asm__("FUN_0885db18");
int handle4(CControlRequest *, int) __asm__("FUN_0885db70");
int handle5(CControlRequest *, int) __asm__("FUN_0885dbc8");
int handle6(CControlRequest *, int) __asm__("FUN_0885dc20");
int handle7(CControlRequest *, int) __asm__("FUN_0885dc78");
int handle8(CControlRequest *, int) __asm__("FUN_0885dcd0");
int handle9(CControlRequest *, int) __asm__("FUN_0885dd28");
int handle10(CControlRequest *, int) __asm__("FUN_0885dd80");
int handle11(CControlRequest *, int) __asm__("FUN_0885ddd8");
int handle12(CControlRequest *, int) __asm__("FUN_0885de30");
int handle13(CControlRequest *, int) __asm__("FUN_0885de88");
int isKombiReady(SKombiSwitch *) __asm__("FUN_0885ea2c");
int dateFormatName(int) __asm__("FUN_0886511c");
int languageName(int) __asm__("FUN_0886518c");
const char *stateName(int) __asm__("FUN_08865220");
void dumpKombi8(const char *, SKombi8 &) __asm__("FUN_08865780");
void traceKombiSwitch(void *, int, const char *, int) __asm__("FUN_08865b34");
void *acMasterRecord(CCarClimateModel *) __asm__("FUN_091e43b4");
void *auxHeaterRecord(CCarClimateModel *) __asm__("FUN_091e43da");
void *resolveB(int) __asm__("FUN_091f3912");

COnOffIPC::COnOffIPC()
{
    CHBTrace trace(&traceTor);
    trace.info(sCOnOffIPCCOnOffIPCOpeningIPCChannel2);
    m_ioDevice.open(sDevIpcCh2, 1);
    if (!m_ioDevice.isOpen() && m_ioDevice.lastResult() > 2)
        hbAssertFailed(40, sCOnOffIPCCpp);
}

CSGOnOffClientBaseBroker *CSGOnOffClientBaseBroker::attach(const char *text, int value)
{
    return (CSGOnOffClientBaseBroker *)hbGetProxyMajor(sSGOnOff, text, createProxy, value, 1);
}

void CCarClimatePresCtrl::requestSwitchACSolar(const int &value)
{
    CHBTrace trace(&traceRequestSwitchACSolar);
    CCarClimatePresCtrlListener *carClimatePresCtrlListener = m_carClimatePresCtrlListener;
    carClimatePresCtrlListener->v20(value);
    CCarClimatePresCtrlListener2 *carClimatePresCtrlListener2 = m_carClimatePresCtrlListener2;
    carClimatePresCtrlListener2->v20(value);
}

void CCarClimateCDEFHandler::sendSwitchAUXHeater(int, int value)
{
    CHBTrace trace(&traceSendSwitchAUXQuickheater);
    trace.info(sCCarClimateCDEFHandlerSendSwitchAUXHeater, value);
}

void CCarClimateCDEFHandler::sendSwitchAUXTimerStatus(int value)
{
    CHBTrace trace(&traceSendSwitchAUXTimerStatus);
    v27(value);
}

void CCarClimateCDEFHandler::sendKindTo(const int &value, const int &value2, const int &value3, const int &value4)
{
    sendKindTo4(1, value, value2, value3, value4);
}

void CCarClimateCDEFHandler::sendKindTo2(const int &value, const int &value2, const int &value3, const int &value4)
{
    sendKindTo4(2, value, value2, value3, value4);
}

void CCarClimateCDEFHandler::sendKindTo3(const int &value, const int &value2, const int &value3, const int &value4)
{
    sendKindTo4(3, value, value2, value3, value4);
}

void CCarClimateBAPHandler::processConnected()
{
    CHBTrace trace(&traceProcessConnected);
    trace.info(sCCarClimateBAPHandlerProcessConnectedSetNotifica);
    CCarClimateModel *carClimateModel = m_carClimateModel;
    m_value = 1;
    ((CRemoteService *)acMasterRecord(carClimateModel))->reset();
    ((CRemoteService *)auxHeaterRecord(m_carClimateModel))->reset();
}

void CCarClimateBAPHandler::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected);
    trace.info(sCCarClimateBAPHandlerProcessDisconnectedClearNot);
    CCarClimateModel *carClimateModel = m_carClimateModel;
    m_value = 0;
    m_value2 = 0;
    m_value3 = 0;
    CCarClimateBAPHandlerListener *acMasterRecord2 = (CCarClimateBAPHandlerListener *)acMasterRecord(carClimateModel);
    acMasterRecord2->v3();
    CCarClimateBAPHandlerListener2 *auxHeaterRecord2 = (CCarClimateBAPHandlerListener2 *)auxHeaterRecord(m_carClimateModel);
    auxHeaterRecord2->v3();
    ((CCarRecord *)acMasterRecord(m_carClimateModel))->removeAllListeners();
    ((CCarRecord *)auxHeaterRecord(m_carClimateModel))->removeAllListeners();
}

void CCarComfortPresCtrl::requestSetWiperRainSensorConfig(const int &config)
{
    CHBTrace trace(&traceRequestSetWiperRainSensorConfig);
    trace.info(sRequestSetWiperRainSensorConfigConfig, handle(config));
    CCarComfortPresCtrlListener *carComfortPresCtrlListener = m_carComfortPresCtrlListener;
    carComfortPresCtrlListener->v28(&config);
    CCarComfortPresCtrlListener2 *carComfortPresCtrlListener2 = m_carComfortPresCtrlListener2;
    carComfortPresCtrlListener2->v28(&config);
}

void CCarDriverAssistanceBaseHandler::onAttached()
{
    CHBTrace trace(&traceProcessConnected2);
    m_value = 1;
    v20();
}

void CCarDriverAssistanceBaseHandler::onDetached()
{
    CHBTrace trace(&traceProcessDisconnected2);
    m_value = 0;
    v19();
    v21();
}

void CCarKombiPresCtrl::requestSetDateFormat(const int &value)
{
    CHBTrace trace(&traceRequestSetDateFormat);
    trace.info(sRequestSetDateFormat, dateFormatName(value));
    CCarKombiPresCtrlListener *carKombiPresCtrlListener = m_carKombiPresCtrlListener;
    carKombiPresCtrlListener->v19(&value);
    CCarKombiPresCtrlListener2 *carKombiPresCtrlListener2 = m_carKombiPresCtrlListener2;
    carKombiPresCtrlListener2->v19(&value);
}

void CCarKombiCDEFHandler::sendResetBCDisplayData(SKombi8 *kombi8)
{
    CHBTrace trace(&traceSendResetBCDisplayData);
    traceKombiSwitch(this, 1, sSendResetBCDisplayData, m_value3);
    if (m_value == 1 && m_value3 == 1) {
        CControlRequest *resolveB2 = (CControlRequest *)resolveB(m_value2);
        dumpKombi8(sCDEFSendResetBCDisplayData, *kombi8);
        handle2(resolveB2, kombi8->m_value3);
        handle3(resolveB2, kombi8->m_value4);
        handle4(resolveB2, kombi8->m_value5);
        handle5(resolveB2, kombi8->m_value6);
        handle6(resolveB2, kombi8->m_value);
        handle7(resolveB2, kombi8->m_value2);
        handle8(resolveB2, kombi8->m_value7);
        handle9(resolveB2, kombi8->m_value8);
        handle10(resolveB2, kombi8->m_value9);
        handle11(resolveB2, kombi8->m_value10);
        handle12(resolveB2, kombi8->m_value11);
        handle13(resolveB2, kombi8->m_value12);
        resolveB2->send(2);
    }
}

void CCarKombiCDEFHandler::sendSetShiftUpIndication(const int &sendSetShiftUpIndication)
{
    CHBTrace trace(&traceSendSetShiftUpIndication);
    traceKombiSwitch(this, 1, sSendSetShiftUpIndication, m_value4);
    if (m_value == 1 && m_value4 == 1) {
        trace.info(sCDEFSendSetShiftUpIndication, stateName(sendSetShiftUpIndication));
        trace.warning(sCDEFSendSetShiftUpIndicationNoHandlingAvailable);
    }
}

void CCarKombiCDEFHandler::sendSetConsumptionUnit(const int &sendSetConsumptionUnit)
{
    CHBTrace trace(&traceSendSetConsumptionUnit);
    traceKombiSwitch(this, 1, sSendSetConsumptionUnit, m_value5);
    if (isKombiReady(this) == 1) {
        trace.info(sCDEFSendSetConsumptionUnit, languageName(sendSetConsumptionUnit));
        trace.warning(sCDEFSendSetConsumptionUnitNoHandlingAvailable);
    }
}
