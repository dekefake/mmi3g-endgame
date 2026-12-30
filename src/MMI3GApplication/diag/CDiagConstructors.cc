/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CRBDiagInputQueueC1Ev=0x093a5904 _ZN19CTriggerPanelObjectC1Ev=0x086f11cc _ZN20CTriggerPanelObject2C1Ev=0x086f1264 _ZN20CTriggerPanelObject3C1Ev=0x086f12fc _ZN21CRBDiagInputQueueItemC1Ev=0x093a58c0 _ZN23CTriggerPanelObjectBaseC2Ev=0x08fdaf14 _ZTV17CRBDiagInputQueue=0x09a248f4 _ZTV19CTriggerPanelObject=0x095d0cec _ZTV20CTriggerPanelObject2=0x095d0d10 _ZTV20CTriggerPanelObject3=0x095d0d38 _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

#pragma interface

class CRBDiagInputQueue;
class CRBDiagInputQueueItem;
class CTriggerPanelObject;
class CTriggerPanelObject2;
class CTriggerPanelObject3;
class CTriggerPanelObjectBase;

class CTriggerPanelObjectBase {
public:
    CTriggerPanelObjectBase();
    virtual ~CTriggerPanelObjectBase();
};

class CTriggerPanelObject : public CTriggerPanelObjectBase {
public:
    virtual ~CTriggerPanelObject();
    CTriggerPanelObject();
};

class CTriggerPanelObject2 : public CTriggerPanelObjectBase {
public:
    virtual ~CTriggerPanelObject2();
    CTriggerPanelObject2();
};

class CTriggerPanelObject3 : public CTriggerPanelObjectBase {
public:
    virtual ~CTriggerPanelObject3();
    CTriggerPanelObject3();
};

class CRBDiagInputQueue {
public:
    virtual ~CRBDiagInputQueue();
    CRBDiagInputQueue();

    CRBDiagInputQueueItem *m_4;
};

class CRBDiagInputQueueItem {
public:
    CRBDiagInputQueueItem();

    int m_0[10];
};

CTriggerPanelObject::CTriggerPanelObject()
{
}

CTriggerPanelObject2::CTriggerPanelObject2()
{
}

CTriggerPanelObject3::CTriggerPanelObject3()
{
}

CRBDiagInputQueue::CRBDiagInputQueue()
{
    m_4 = new CRBDiagInputQueueItem;
}
