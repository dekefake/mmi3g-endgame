/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadC1Ei=0x0807dc60 _ZN19CCarLightBAPHandlerC1EP16CCarPresListener=0x0886a64c _ZN16CCarLightHandlerC2EPv=0x0886af88 _ZTV19CCarLightBAPHandler=0x09676aa4 */
#include "CHBTrace.h"

#pragma interface

class CAMSubObj;
class CCarLightModel;
class CCarPresListener;
class CCarProperty;
class CCarServiceModel;
class CCarUnitModel;

class SLevelLight {
public:
};

class CCarLightCDEFHandler : public SLevelLight {
public:
    void sendSetIntLightStandard(const int &value) __asm__("FUN_088677c0");
    void sendSetIntLightHighway(const int &value) __asm__("FUN_08867808");
    void sendSetIntLightCity(const int &value) __asm__("FUN_08867850");
    void sendSetIntLightCockpit(const int &value) __asm__("FUN_08867898");
    void sendSetIntLightFond(const int &value) __asm__("FUN_088678e0");
    void sendSetIntLightAddon1(const int &value) __asm__("FUN_08867928");
    void sendSetIntLightAddon2(const int &value) __asm__("FUN_08867970");
};

class SLightSender {
public:
    virtual void v0();
};

class CCarLightHandler : public SLightSender {
public:
    CCarLightHandler(void *);
    CCarLightHandler();

    int m_pad[5];
};

class CMostPayload {
public:
    CMostPayload(int);
    CMostPayload();
};

class CCarLightBAPHandler : public CCarLightHandler {
public:
    CCarLightBAPHandler(CCarPresListener *carPresListener);
    void sendSwitchExtLightFullBeam() __asm__("FUN_08869124");

    CCarLightModel *m_carLightModel;
    int m_value;
    int m_value2;
    int m_pad[2];
    CMostPayload m_mostPayload;
    int m_pad2[5];
    signed char m_flag;
    signed char m_flag2;
};

class CCarRecord {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void removeAllListeners() __asm__("FUN_08c5d4d0");
    void addListener(void *) __asm__("FUN_08c6dc20");
};

class CLight2EventSink {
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

    int m_pad[4];
    int m_value;
};

class CLightEventSink {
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

    int m_pad[4];
    int m_value;
};

class SKombiEventOwner {
public:
    int m_pad[131];
    CCarUnitModel *m_carUnitModel;
    CCarServiceModel *m_carServiceModel;
    int m_pad2;
    int m_value;
};

class CCarServiceModel {
public:
    CCarProperty *serviceKey() __asm__("FUN_091f79ec");
    CCarProperty *serviceState() __asm__("FUN_091f79fe");
    CCarProperty *serviceDistance() __asm__("FUN_091f7a12");
    CCarProperty *serviceTime() __asm__("FUN_091f7a26");
    CCarProperty *oilDistance() __asm__("FUN_091f7a3a");
    CCarProperty *oilTime() __asm__("FUN_091f7a4e");
    CCarProperty *inspectionDistance() __asm__("FUN_091f7a62");
    CCarProperty *inspectionTime() __asm__("FUN_091f7a76");
};

class CAMWorker {
public:
    CAMSubObj *sub57c() __asm__("FUN_091f39b2");
};

class CCarUnitModel : public CAMWorker {
public:
    CCarProperty *unitDistance() __asm__("FUN_091f399e");
    CCarProperty *unitTime() __asm__("FUN_091f39c6");
};

class CRemoteService : public CCarRecord {
public:
    void reset() __asm__("FUN_08c5d65c");
};

class CCarProperty : public CRemoteService {
public:
};

class CAMSubObj : public CRemoteService {
public:
};

class SCarSignalOwner {
public:
    int m_pad[139];
    int m_value;
};

class CTaskEventSink {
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

    int m_pad[4];
    int m_value;
};

extern const CHBTraceInfo traceSendSetIntLightAddon2 __asm__("d_09cfe9d0");
extern const CHBTraceInfo traceSendSetIntLightAddon1 __asm__("d_09cfe9dc");
extern const CHBTraceInfo traceSendSetIntLightFond __asm__("d_09cfe9e8");
extern const CHBTraceInfo traceSendSetIntLightCockpit __asm__("d_09cfe9f4");
extern const CHBTraceInfo traceSendSetIntLightCity __asm__("d_09cfea00");
extern const CHBTraceInfo traceSendSetIntLightHighway __asm__("d_09cfea0c");
extern const CHBTraceInfo traceSendSetIntLightStandard __asm__("d_09cfea18");
extern const CHBTraceInfo traceSendSwitchExtLightFullBeam __asm__("d_09cfeb20");
extern const CHBTraceInfo traceConstructor __asm__("d_09cfeb50");
extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09cfeb5c");
extern const CHBTraceInfo traceProcessConnected __asm__("d_09cfeb68");
extern const CHBTraceInfo traceProcessDisconnected2 __asm__("d_09cfefb8");
extern const CHBTraceInfo traceProcessConnected2 __asm__("d_09cfefc4");
extern const CHBTraceInfo traceProcessStatusExteriorLight __asm__("d_09cff084");
extern const CHBTraceInfo traceProcessDisconnected3 __asm__("d_09cff0c0");
extern const CHBTraceInfo traceProcessConnected3 __asm__("d_09cff0e4");
extern const CHBTraceInfo traceProcessDisconnected4 __asm__("d_09cff2e8");
extern const CHBTraceInfo traceProcessConnected4 __asm__("d_09cff2f4");
extern const char sSendSwitchExtLightFullBeam[] __asm__("s_09676b60");
extern const char sOPSRVCCCarParkingSystemBaseHandlerProcessConnect[] __asm__("s_0967c340");
extern const char sProcessStatusExteriorLightStatusValid[] __asm__("s_0967c7d0");

CCarLightModel *createLightModel(int, void *, int) __asm__("FUN_0884d544");
void applyDimLevel(SLevelLight *, int, int) __asm__("FUN_0886764c");
void traceLightSwitch(SLightSender *, int, const char *, int) __asm__("FUN_0886ae7c");
void *interiorLightRecord(CCarLightModel *) __asm__("FUN_091e4466");
void *exteriorLightRecord(CCarLightModel *) __asm__("FUN_091e448e");
void onLight2Event11(CLight2EventSink *light2EventSink) __asm__("FUN_0886aa3c");
void onLight2Event12(CLight2EventSink *light2EventSink) __asm__("FUN_0886aa7c");
void onLightEvent12(CLightEventSink *lightEventSink) __asm__("FUN_088720c8");
void onLightEvent11(CLightEventSink *lightEventSink) __asm__("FUN_0887222c");
void onKombiEvent11(SKombiEventOwner *kombiEventOwner) __asm__("FUN_088726e4");
void onKombiEvent12(SKombiEventOwner *kombiEventOwner) __asm__("FUN_088727b8");
void onExteriorLights(SCarSignalOwner *carSignalOwner, int value) __asm__("FUN_08872930");
void onTaskEvent11(CTaskEventSink *taskEventSink) __asm__("FUN_088796c0");
void onTaskEvent12(CTaskEventSink *taskEventSink) __asm__("FUN_08879700");

void CCarLightCDEFHandler::sendSetIntLightStandard(const int &value)
{
    CHBTrace trace(&traceSendSetIntLightStandard);
    applyDimLevel(this, 0, value);
}

void CCarLightCDEFHandler::sendSetIntLightHighway(const int &value)
{
    CHBTrace trace(&traceSendSetIntLightHighway);
    applyDimLevel(this, 1, value);
}

void CCarLightCDEFHandler::sendSetIntLightCity(const int &value)
{
    CHBTrace trace(&traceSendSetIntLightCity);
    applyDimLevel(this, 2, value);
}

void CCarLightCDEFHandler::sendSetIntLightCockpit(const int &value)
{
    CHBTrace trace(&traceSendSetIntLightCockpit);
    applyDimLevel(this, 3, value);
}

void CCarLightCDEFHandler::sendSetIntLightFond(const int &value)
{
    CHBTrace trace(&traceSendSetIntLightFond);
    applyDimLevel(this, 4, value);
}

void CCarLightCDEFHandler::sendSetIntLightAddon1(const int &value)
{
    CHBTrace trace(&traceSendSetIntLightAddon1);
    applyDimLevel(this, 5, value);
}

void CCarLightCDEFHandler::sendSetIntLightAddon2(const int &value)
{
    CHBTrace trace(&traceSendSetIntLightAddon2);
    applyDimLevel(this, 6, value);
}

void CCarLightBAPHandler::sendSwitchExtLightFullBeam()
{
    CHBTrace trace(&traceSendSwitchExtLightFullBeam);
    traceLightSwitch(this, 0, sSendSwitchExtLightFullBeam, m_value2);
}

CCarLightBAPHandler::CCarLightBAPHandler(CCarPresListener *carPresListener)
    : CCarLightHandler(carPresListener), m_carLightModel(createLightModel(1, this, 0)), m_value(0), m_value2(0), m_mostPayload(7)
{
    m_flag = 0;
    m_flag2 = 0;
    CHBTrace trace(&traceConstructor);
    ((CCarRecord *)interiorLightRecord(m_carLightModel))->addListener(this);
    ((CCarRecord *)exteriorLightRecord(m_carLightModel))->addListener(this);
}

void onLight2Event11(CLight2EventSink *light2EventSink)
{
    CHBTrace trace(&traceProcessConnected);
    light2EventSink->m_value = 1;
    light2EventSink->v19();
}

void onLight2Event12(CLight2EventSink *light2EventSink)
{
    CHBTrace trace(&traceProcessDisconnected);
    light2EventSink->m_value = 0;
    light2EventSink->v18();
    light2EventSink->v20();
}

void onLightEvent12(CLightEventSink *lightEventSink)
{
    CHBTrace trace(&traceProcessDisconnected2);
    lightEventSink->m_value = 0;
    lightEventSink->v17();
    lightEventSink->v19();
}

void onLightEvent11(CLightEventSink *lightEventSink)
{
    CHBTrace trace(&traceProcessConnected2);
    trace.info(sOPSRVCCCarParkingSystemBaseHandlerProcessConnect);
    lightEventSink->m_value = 1;
    lightEventSink->v18();
}

void onKombiEvent11(SKombiEventOwner *kombiEventOwner)
{
    CHBTrace trace(&traceProcessConnected3);
    CCarServiceModel *carServiceModel = kombiEventOwner->m_carServiceModel;
    kombiEventOwner->m_value = 1;
    carServiceModel->serviceKey()->reset();
    kombiEventOwner->m_carServiceModel->serviceDistance()->reset();
    kombiEventOwner->m_carServiceModel->serviceTime()->reset();
    kombiEventOwner->m_carServiceModel->oilDistance()->reset();
    kombiEventOwner->m_carServiceModel->oilTime()->reset();
    kombiEventOwner->m_carServiceModel->inspectionDistance()->reset();
    kombiEventOwner->m_carServiceModel->serviceState()->reset();
    kombiEventOwner->m_carUnitModel->unitDistance()->reset();
    kombiEventOwner->m_carServiceModel->inspectionTime()->reset();
    kombiEventOwner->m_carUnitModel->sub57c()->reset();
}

void onKombiEvent12(SKombiEventOwner *kombiEventOwner)
{
    CHBTrace trace(&traceProcessDisconnected3);
    CCarServiceModel *carServiceModel = kombiEventOwner->m_carServiceModel;
    kombiEventOwner->m_value = 0;
    CCarProperty *serviceKey2 = carServiceModel->serviceKey();
    serviceKey2->v3();
    CCarProperty *serviceDistance2 = kombiEventOwner->m_carServiceModel->serviceDistance();
    serviceDistance2->v3();
    CCarProperty *serviceTime2 = kombiEventOwner->m_carServiceModel->serviceTime();
    serviceTime2->v3();
    CCarProperty *oilDistance2 = kombiEventOwner->m_carServiceModel->oilDistance();
    oilDistance2->v3();
    CCarProperty *oilTime2 = kombiEventOwner->m_carServiceModel->oilTime();
    oilTime2->v3();
    CCarProperty *inspectionDistance2 = kombiEventOwner->m_carServiceModel->inspectionDistance();
    inspectionDistance2->v3();
    CCarProperty *serviceState2 = kombiEventOwner->m_carServiceModel->serviceState();
    serviceState2->v3();
    CCarProperty *unitDistance2 = kombiEventOwner->m_carUnitModel->unitDistance();
    unitDistance2->v3();
    CCarProperty *inspectionTime2 = kombiEventOwner->m_carServiceModel->inspectionTime();
    inspectionTime2->v3();
    CAMSubObj *sub57c2 = kombiEventOwner->m_carUnitModel->sub57c();
    sub57c2->v3();
    CCarProperty *unitTime2 = kombiEventOwner->m_carUnitModel->unitTime();
    unitTime2->v3();
    kombiEventOwner->m_carServiceModel->serviceKey()->removeAllListeners();
    kombiEventOwner->m_carServiceModel->serviceDistance()->removeAllListeners();
    kombiEventOwner->m_carServiceModel->serviceTime()->removeAllListeners();
    kombiEventOwner->m_carServiceModel->oilDistance()->removeAllListeners();
    kombiEventOwner->m_carServiceModel->oilTime()->removeAllListeners();
    kombiEventOwner->m_carServiceModel->inspectionDistance()->removeAllListeners();
    kombiEventOwner->m_carServiceModel->serviceState()->removeAllListeners();
    kombiEventOwner->m_carServiceModel->inspectionTime()->removeAllListeners();
    kombiEventOwner->m_carUnitModel->unitDistance()->removeAllListeners();
    kombiEventOwner->m_carUnitModel->sub57c()->removeAllListeners();
}

void onExteriorLights(SCarSignalOwner *carSignalOwner, int value)
{
    CHBTrace trace(&traceProcessStatusExteriorLight);
    if (!value) {
        trace.info(sProcessStatusExteriorLightStatusValid);
        carSignalOwner->m_value = 1;
    }
}

void onTaskEvent11(CTaskEventSink *taskEventSink)
{
    CHBTrace trace(&traceProcessConnected4);
    taskEventSink->m_value = 1;
    taskEventSink->v20();
}

void onTaskEvent12(CTaskEventSink *taskEventSink)
{
    CHBTrace trace(&traceProcessDisconnected4);
    taskEventSink->m_value = 0;
    taskEventSink->v19();
    taskEventSink->v21();
}
