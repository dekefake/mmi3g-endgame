/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGMapPlacedTarget=0x09a0135c _ZN21CMapPlacedTmcSignBaseD2Ev=0x0929a360 _ZN17CGMapPlacedTargetD0Ev=0x092a3250 _ZdlPv=0x0807e414 _ZTV18CGMapPlacedTmcSign=0x09a01370 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN18CGMapPlacedTmcSignD0Ev=0x092a32c8 _ZTV29CMapPlacedTargetEventReceiver=0x09a01454 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN29CMapPlacedTargetEventReceiverD1Ev=0x092a35e8 _ZN29CMapPlacedTargetEventReceiverD0Ev=0x092a3608 _ZN29CMapPlacedTargetEventReceiverD2Ev=0x092a351c _ZTV30CMapPlacedTargetEventReceiver2=0x09a01468 _ZN30CMapPlacedTargetEventReceiver2D1Ev=0x092a3634 _ZN30CMapPlacedTargetEventReceiver2D0Ev=0x092a3654 _ZN30CMapPlacedTargetEventReceiver2D2Ev=0x092a353c _ZTV30CMapPlacedTargetEventReceiver3=0x09a0147c _ZN30CMapPlacedTargetEventReceiver3D1Ev=0x092a3680 _ZN30CMapPlacedTargetEventReceiver3D0Ev=0x092a36a0 _ZN30CMapPlacedTargetEventReceiver3D2Ev=0x092a355c _ZTV38CMapPlacedTargetScenerySegmentJobEvent=0x09a0141c _ZN24CGScenerySegmentJobEventD2Ev=0x092a54ec _ZN38CMapPlacedTargetScenerySegmentJobEventD1Ev=0x092a5ffc _ZN38CMapPlacedTargetScenerySegmentJobEventD0Ev=0x092a601c */

#pragma interface

class CMapPlacedTmcSignBase {
public:
    virtual ~CMapPlacedTmcSignBase();

    int m_4[2];
};

class CGMapPlacedTarget : public CMapPlacedTmcSignBase {
public:
    virtual ~CGMapPlacedTarget();

    int m_12;
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CGMapPlacedTmcSign : public CMapPlacedTmcSignBase {
public:
    virtual ~CGMapPlacedTmcSign();

    int m_12;
    int m_16[3];
    CGTmcEventCodeList m_28;
};

class CGScenerySegmentJobEvent {
public:
    virtual ~CGScenerySegmentJobEvent();
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CMapPlacedTargetEventReceiver : public CHBEventReceiver {
public:
    virtual ~CMapPlacedTargetEventReceiver();
};

class CMapPlacedTargetEventReceiver2 : public CHBEventReceiver {
public:
    virtual ~CMapPlacedTargetEventReceiver2();
};

class CMapPlacedTargetEventReceiver3 : public CHBEventReceiver {
public:
    virtual ~CMapPlacedTargetEventReceiver3();
};

class CMapPlacedTargetScenerySegmentJobEvent : public CGScenerySegmentJobEvent {
public:
    virtual ~CMapPlacedTargetScenerySegmentJobEvent();
};

CGMapPlacedTarget::~CGMapPlacedTarget()
{
    m_12 = 0;
}

CGMapPlacedTmcSign::~CGMapPlacedTmcSign()
{
    m_12 = 0;
}

CMapPlacedTargetEventReceiver::~CMapPlacedTargetEventReceiver()
{
}

CMapPlacedTargetEventReceiver2::~CMapPlacedTargetEventReceiver2()
{
}

CMapPlacedTargetEventReceiver3::~CMapPlacedTargetEventReceiver3()
{
}

CMapPlacedTargetScenerySegmentJobEvent::~CMapPlacedTargetScenerySegmentJobEvent()
{
}
