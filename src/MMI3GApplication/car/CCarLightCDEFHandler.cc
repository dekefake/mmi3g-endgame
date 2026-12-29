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

class CCarLightHandler {
public:
    CCarLightHandler(void *);
    CCarLightHandler();
    virtual void v0();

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
};

class CRemoteService {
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

extern const CHBTraceInfo traceConstructor __asm__("d_09cfeb50");
extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09cfeb5c");
extern const CHBTraceInfo traceProcessConnected __asm__("d_09cfeb68");
extern const CHBTraceInfo traceProcessDisconnected2 __asm__("d_09cfefb8");
extern const CHBTraceInfo traceProcessConnected2 __asm__("d_09cfefc4");
extern const CHBTraceInfo traceProcessStatusExteriorLight __asm__("d_09cff084");
extern const CHBTraceInfo traceProcessConnected3 __asm__("d_09cff0e4");
extern const CHBTraceInfo traceProcessDisconnected3 __asm__("d_09cff2e8");
extern const CHBTraceInfo traceProcessConnected4 __asm__("d_09cff2f4");
extern const char sOPSRVCCCarParkingSystemBaseHandlerProcessConnect[] __asm__("s_0967c340");
extern const char sProcessStatusExteriorLightStatusValid[] __asm__("s_0967c7d0");

CCarLightModel *createLightModel(int, void *, int) __asm__("FUN_0884d544");
void *interiorLightRecord(CCarLightModel *) __asm__("FUN_091e4466");
void *exteriorLightRecord(CCarLightModel *) __asm__("FUN_091e448e");
void onLight2Event11(CLight2EventSink *light2EventSink) __asm__("FUN_0886aa3c");
void onLight2Event12(CLight2EventSink *light2EventSink) __asm__("FUN_0886aa7c");
void onLightEvent12(CLightEventSink *lightEventSink) __asm__("FUN_088720c8");
void onLightEvent11(CLightEventSink *lightEventSink) __asm__("FUN_0887222c");
void onKombiEvent11(SKombiEventOwner *kombiEventOwner) __asm__("FUN_088726e4");
void onExteriorLights(SCarSignalOwner *carSignalOwner, int value) __asm__("FUN_08872930");
void onTaskEvent11(CTaskEventSink *taskEventSink) __asm__("FUN_088796c0");
void onTaskEvent12(CTaskEventSink *taskEventSink) __asm__("FUN_08879700");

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
    CHBTrace trace(&traceProcessDisconnected3);
    taskEventSink->m_value = 0;
    taskEventSink->v19();
    taskEventSink->v21();
}
