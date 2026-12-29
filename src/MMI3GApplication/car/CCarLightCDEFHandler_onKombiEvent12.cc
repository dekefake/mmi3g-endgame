/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CAMSubObj;
class CCarProperty;
class CCarServiceModel;
class CCarUnitModel;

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

class CCarRecord {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CCarProperty : public CCarRecord {
public:
};

class CAMSubObj : public CCarRecord {
public:
};

extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09cff0c0");

void onKombiEvent12(SKombiEventOwner *kombiEventOwner) __asm__("FUN_088727b8");

void onKombiEvent12(SKombiEventOwner *kombiEventOwner)
{
    CHBTrace trace(&traceProcessDisconnected);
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
