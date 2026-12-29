/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSensorBaseD2Ev=0x08eefd4c _ZN11CSensorSinkD2Ev=0x08ef0d0c _ZN11SotTaskBaseD2Ev=0x08f3e620 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBProxyBaseD2Ev=0x080724fc _ZN13CGNavDevAFASMD1Ev=0x08d7a1bc _ZN15CHBClientMemberD1Ev=0x080934f8 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN15CSensorBaseBaseD2Ev=0x0937629c _ZN15CSensorSinkBaseD2Ev=0x08ef0b10 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN17CMapviewerObject2D1Ev=0x09267800 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN18CIGTileLayerObjectD2Ev=0x092683cc _ZN19CRoundaboutObject13D1Ev=0x082d27f8 _ZN20CHBMostEventListenerD2Ev=0x08dd5160 _ZN20CManeuverCalculationD1Ev=0x082c6f4c _ZN20CMapPointContextBaseD2Ev=0x0926b700 _ZN21CSpeechRequestObject5D2Ev=0x082bb5bc _ZN22CGNavDevCommandQueueSMD1Ev=0x08d9ff04 _ZN22CHBNetworkMasterShadowD1Ev=0x08dd8c34 _ZN22CRoundaboutObject5BaseD1Ev=0x082ccab0 _ZN22CSPHNavRouteMemoryCtrlD1Ev=0x0859001c _ZN23CGMapViewportTransitionD1Ev=0x0935d604 _ZN23CMapviewerObject2MemberD1Ev=0x0925b2b0 _ZN23CNavRouteMemoryListenerD2Ev=0x08dcd298 _ZN26CManeuverCalculationMemberD1Ev=0x0828c750 _ZN26CRoundaboutObject5BaseBaseD2Ev=0x082ee878 _ZN29CHBNetBlockInformationHandlerD1Ev=0x08dd7b24 _ZN33CGMapSoftScrollingCurveControllerD1Ev=0x0935e880 _ZN35CHBNetBlockInformationHandlerMemberD1Ev=0x08dd7a60 _ZN7SotTaskD2Ev=0x08f3e740 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBClientD1Ev=0x08093574 _ZN9CHBStringD1Ev=0x08077774 _ZTV11CSensorBase=0x099186d8 _ZTV11CSensorSink=0x099188f8 _ZTV13CGNavDevAFASM=0x098414ac _ZTV17CMapviewerObject2=0x099fa620 _ZTV19CRoundaboutObject13=0x0946aad8 _ZTV20CManeuverCalculation=0x09467de8 _ZTV20CMapPointContextBase=0x099faea0 _ZTV22CGNavDevCommandQueueSM=0x0984c1b8 _ZTV22CHBNetworkMasterShadow=0x09853f48 _ZTV22CRoundaboutObject5Base=0x09468990 _ZTV22CSPHNavRouteMemoryCtrl=0x09572cec _ZTV23CGMapViewportTransition=0x09a168cc _ZTV29CHBNetBlockInformationHandler=0x09853660 _ZTV33CGMapSoftScrollingCurveController=0x09a16d30 _ZTV7SotTask=0x09926154 _ZTV9CHBClient=0x093d78b4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CGMapSoftScrollingCurveController;
class CGMapSoftScrollingCurveControllerItem;
class CGMapSoftScrollingCurveControllerItem2;
class CGMapViewportTransition;
class CGMapViewportTransitionItem;
class CGMapViewportTransitionItem2;
class CGMapViewportTransitionItem3;
class CGMapViewportTransitionItem4;
class CGNavDevAFASM;
class CGNavDevAFASMItem;
class CGNavDevCommandQueueSM;
class CGTmcEventCodeList;
class CHBClient;
class CHBClientMember;
class CHBMostEventListener;
class CHBMutexPair;
class CHBNetBlockInformationHandler;
class CHBNetBlockInformationHandlerMember;
class CHBNetworkMasterShadow;
class CHBProxyBase;
class CHBProxyMux;
class CHBRecordColumn;
class CHBThreadAddress;
class CHBTimer;
class CHBTimerListener;
class CIGTileLayerObject;
class CInterfaceVersion;
class CManeuverCalculation;
class CManeuverCalculationItem;
class CManeuverCalculationMember;
class CMapPointContextBase;
class CMapviewerObject2;
class CMapviewerObject2Member;
class CNavDevRTSMBase;
class CNavRouteMemoryListener;
class CRoundaboutObject13;
class CRoundaboutObject13Item;
class CRoundaboutObject5Base;
class CRoundaboutObject5BaseBase;
class CRoundaboutObject5BaseItem;
class CRoundaboutObject5BaseItem2;
class CRoundaboutObject5BaseItem3;
class CRoundaboutObject5BaseItem4;
class CSPHNavRouteMemoryCtrl;
class CSPHNavRouteMemoryCtrlItem;
class CSPHNavRouteMemoryCtrlItem2;
class CSensorBase;
class CSensorBaseBase;
class CSensorSink;
class CSensorSinkBase;
class CSpeechRequestObject5;
class SotTask;
class SotTaskBase;

class CHBProxyBase {
public:
    virtual ~CHBProxyBase();
};

class CHBThreadAddress {
public:
};

class CHBClientMember {
public:
    ~CHBClientMember();
};

class CInterfaceVersion {
public:
    ~CInterfaceVersion();
};

class CHBClient : public CHBProxyBase {
public:
    virtual ~CHBClient();
    void requestVersion(int id, unsigned sequence) __asm__("FUN_08093364");

    int m_4[6];
    CHBThreadAddress m_28;
    int m_32;
    CInterfaceVersion m_36;
    int m_40[2];
    CHBClientMember m_48;
};

class CHBProxyMux {
public:
    static int priority(const CHBThreadAddress &address) __asm__("FUN_080712ac");
};

class CSpeechRequestObject5 {
public:
    virtual ~CSpeechRequestObject5();
};

class CManeuverCalculationMember {
public:
    ~CManeuverCalculationMember();
};

class CManeuverCalculation : public CSpeechRequestObject5 {
public:
    virtual ~CManeuverCalculation();

    CManeuverCalculationItem *m_4;
    int m_8;
    CManeuverCalculationMember m_12;
};

class CManeuverCalculationItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c(CManeuverCalculation *);
};

class CRoundaboutObject5BaseBase {
public:
    virtual ~CRoundaboutObject5BaseBase();
};

class CRoundaboutObject5Base : public CRoundaboutObject5BaseBase {
public:
    virtual ~CRoundaboutObject5Base();

    CRoundaboutObject5BaseItem *m_4;
    CRoundaboutObject5BaseItem2 *m_8;
    CRoundaboutObject5BaseItem3 *m_12;
    CRoundaboutObject5BaseItem4 *m_16;
};

class CRoundaboutObject5BaseItem {
public:
    virtual ~CRoundaboutObject5BaseItem();
};

class CRoundaboutObject5BaseItem2 {
public:
    virtual ~CRoundaboutObject5BaseItem2();
};

class CRoundaboutObject5BaseItem3 {
public:
    virtual ~CRoundaboutObject5BaseItem3();
};

class CRoundaboutObject5BaseItem4 {
public:
    virtual ~CRoundaboutObject5BaseItem4();
};

class CRoundaboutObject13 : public CSpeechRequestObject5 {
public:
    virtual ~CRoundaboutObject13();

    CRoundaboutObject13Item *m_4;
};

class CRoundaboutObject13Item {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c(CRoundaboutObject13 *);
};

class CNavRouteMemoryListener {
public:
    virtual ~CNavRouteMemoryListener();
};

class CSPHNavRouteMemoryCtrl : public CNavRouteMemoryListener {
public:
    virtual ~CSPHNavRouteMemoryCtrl();

    int m_4[6];
    CSPHNavRouteMemoryCtrlItem *m_28;
    CSPHNavRouteMemoryCtrlItem2 *m_32;
};

class CSPHNavRouteMemoryCtrlItem {
public:
    virtual ~CSPHNavRouteMemoryCtrlItem();
};

class CSPHNavRouteMemoryCtrlItem2 {
public:
    virtual ~CSPHNavRouteMemoryCtrlItem2();
};

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();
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
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();

    int m_4[4];
};

class CGNavDevAFASM : public CNavDevRTSMBase {
public:
    virtual ~CGNavDevAFASM();

    int m_20;
    int m_24[2];
    CGNavDevAFASMItem *m_32;
};

class CGNavDevAFASMItem {
public:
    virtual ~CGNavDevAFASMItem();
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf08();
    virtual void vf0c();

    int m_4[3];
};

class CHBTimer {
public:
    ~CHBTimer();
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();
};

class CGNavDevCommandQueueSM : public CNavDevRTSMBase, public CHBTimerListener {
public:
    virtual ~CGNavDevCommandQueueSM();

    CHBRecordColumn m_36;
    int m_40[3];
    int m_52;
    CHBTimer m_56;
    int m_60[3];
    CHBString m_72;
};

class CHBMostEventListener {
public:
    virtual ~CHBMostEventListener();
    virtual void vf08();
    virtual void vf0c();

    int m_4[3];
};

class CHBNetBlockInformationHandlerMember {
public:
    ~CHBNetBlockInformationHandlerMember();
};

class CHBNetBlockInformationHandler : public CHBMostEventListener, public CHBTimerListener {
public:
    virtual ~CHBNetBlockInformationHandler();

    int m_32[2];
    CHBNetBlockInformationHandlerMember m_40;
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();
};

class CHBNetworkMasterShadow : public CHBTimerListener, public CHBMostEventListener {
public:
    virtual ~CHBNetworkMasterShadow();

    int m_32[7];
    CHBTimer m_60;
    int m_64[5];
    CGTmcEventCodeList m_84;
};

class CSensorBaseBase {
public:
    virtual ~CSensorBaseBase();
};

class CSensorBase : public CSensorBaseBase {
public:
    virtual ~CSensorBase();
};

class CSensorSinkBase {
public:
    virtual ~CSensorSinkBase();
};

class CSensorSink : public CSensorSinkBase {
public:
    virtual ~CSensorSink();
};

class SotTaskBase {
public:
    virtual ~SotTaskBase();
};

class SotTask : public SotTaskBase {
public:
    virtual ~SotTask();
};

class CIGTileLayerObject {
public:
    virtual ~CIGTileLayerObject();
    virtual void vf08();
    virtual void vf0c();
};

class CHBMutexPair {
public:
    ~CHBMutexPair();
};

class CMapviewerObject2Member {
public:
    ~CMapviewerObject2Member();
};

class CMapviewerObject2 : public CIGTileLayerObject, public CHBTimerListener {
public:
    virtual ~CMapviewerObject2();

    int m_20;
    CMapviewerObject2Member m_24;
    int m_28[3];
    CHBTimer m_40;
    int m_44[5];
    CHBMutexPair m_64;
    int m_68;
    CHBMutexPair m_72;
};

class CMapPointContextBase {
public:
    virtual ~CMapPointContextBase();

    CHBMutexPair m_4;
    int m_8;
    char *m_12;
};

class CGMapViewportTransition : public CHBTimerListener {
public:
    virtual ~CGMapViewportTransition();

    int m_16;
    CGMapViewportTransitionItem *m_20;
    CGMapViewportTransitionItem2 *m_24;
    CGMapViewportTransitionItem3 *m_28;
    CGMapViewportTransitionItem4 *m_32;
    CHBTimer m_36;
};

class CGMapViewportTransitionItem {
public:
    virtual ~CGMapViewportTransitionItem();
};

class CGMapViewportTransitionItem2 {
public:
    virtual ~CGMapViewportTransitionItem2();
};

class CGMapViewportTransitionItem3 {
public:
    virtual ~CGMapViewportTransitionItem3();
};

class CGMapViewportTransitionItem4 {
public:
    virtual ~CGMapViewportTransitionItem4();
};

class CGMapSoftScrollingCurveController : public CHBTimerListener {
public:
    virtual ~CGMapSoftScrollingCurveController();

    int m_16;
    CHBTimer m_20;
    int m_24[6];
    CGMapSoftScrollingCurveControllerItem *m_48;
    CGMapSoftScrollingCurveControllerItem2 *m_52;
};

class CGMapSoftScrollingCurveControllerItem {
public:
    virtual ~CGMapSoftScrollingCurveControllerItem();
};

class CGMapSoftScrollingCurveControllerItem2 {
public:
    virtual ~CGMapSoftScrollingCurveControllerItem2();
};

CHBClient::~CHBClient()
{
    if (CHBProxyMux::priority(m_28))
        requestVersion(1, 1);
}

CManeuverCalculation::~CManeuverCalculation()
{
    m_4->vf0c(this);
}

CRoundaboutObject5Base::~CRoundaboutObject5Base()
{
    delete m_4;
    delete m_8;
    delete m_12;
    delete m_16;
}

CRoundaboutObject13::~CRoundaboutObject13()
{
    m_4->vf0c(this);
}

CSPHNavRouteMemoryCtrl::~CSPHNavRouteMemoryCtrl()
{
    delete m_28;
    delete m_32;
}

CGNavDevAFASM::~CGNavDevAFASM()
{
    m_20 = 0;
    delete m_32;
}

CGNavDevCommandQueueSM::~CGNavDevCommandQueueSM()
{
    m_52 = 0;
}

CHBNetBlockInformationHandler::~CHBNetBlockInformationHandler()
{
}

CHBNetworkMasterShadow::~CHBNetworkMasterShadow()
{
}

CSensorBase::~CSensorBase()
{
}

CSensorSink::~CSensorSink()
{
}

SotTask::~SotTask()
{
}

CMapviewerObject2::~CMapviewerObject2()
{
}

CMapPointContextBase::~CMapPointContextBase()
{
    delete[] m_12;
}

CGMapViewportTransition::~CGMapViewportTransition()
{
    delete m_20;
    delete m_24;
    delete m_28;
    delete m_32;
}

CGMapSoftScrollingCurveController::~CGMapSoftScrollingCurveController()
{
    delete m_48;
    delete m_52;
}
