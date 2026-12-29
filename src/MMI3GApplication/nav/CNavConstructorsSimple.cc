/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CManeuverJobC1Ev=0x08286e70 _ZN12CMapViewListC1Ev=0x0855ef48 _ZN12CWayListBaseC2Ev=0x08295178 _ZN13CMapRectangleC1Ev=0x0855e078 _ZN13CNavRouteListC1EPS_=0x082a6e04 _ZN13SRouteSectionC1Ev=0x08228450 _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN14CSensorStorageC1Ev=0x09374b70 _ZN15CHRITripSegmentC1Ev=0x08212c8c _ZN15CLaneSetObject3C1Ev=0x082be0a8 _ZN15CSignVectorBaseC1Ev=0x082c25e8 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHRIBlockedRouteC1Ev=0x08218f78 _ZN16CHRITrailSetDataC1Ev=0x082167fc _ZN16CLaneSetObject11C1Ev=0x082edc58 _ZN16CManeuverJobBaseC2Ev=0x08286e38 _ZN16CMapViewListBaseC2Ev=0x08da5d1c _ZN16CNavPointObject4C1Ev=0x082c2680 _ZN16CWayListBaseBaseC2Ev=0x08295140 _ZN17CNavRouteListBaseC2Ev=0x082a6db4 _ZN17IGMapConfiguratorC2Ev=0x08d3312c _ZN18CGNavAppAttributeKC1Ev=0x080fe408 _ZN18CHRIAlternativeWayC1Ev=0x0822bd7c _ZN18CRoundaboutObject3C1Ev=0x082edf8c _ZN18CRoundaboutObject9C1Ev=0x082ccc38 _ZN19CLaneSetObject3BaseC2Ev=0x082be070 _ZN19CRoundaboutBaseDataC1Ev=0x082ee0dc _ZN19CRoundaboutObject14C1Ev=0x082e8078 _ZN19CRoundaboutObject18C1Ev=0x082e8e48 _ZN19CSignVectorBaseBaseC2Ev=0x082c25b0 _ZN20CHRITrailSetDataBaseC2Ev=0x082167c4 _ZN20CLaneSetObject11BaseC2Ev=0x082edc20 _ZN20CMapScaleRangeObjectC1Ev=0x085578cc _ZN20CNavPointObject4BaseC2Ev=0x082c2668 _ZN21CHRITemporaryNodeBaseC2Ev=0x08214728 _ZN21CManeuverRecordObjectC1Ev=0x082bed5c _ZN22CGRouteStreetCollectorC1Ei=0x08d86a6c _ZN22CLaneSetManeuverRecordC1Ei=0x082d1c94 _ZN22CManeuverTextsDataBaseC2Ev=0x0828b24c _ZN22CRoundaboutObject3BaseC2Ev=0x082edf74 _ZN22CRoundaboutObject9BaseC2Ev=0x082ce5c0 _ZN23CLocationDescriptorListC1Ev=0x08e9e874 _ZN23CPassedWaysBaseBaseBaseC1Ev=0x082c93b8 _ZN23CRoundaboutBaseDataBaseC2Ev=0x082ee0a4 _ZN23CRoundaboutObject14BaseC2Ev=0x082e8040 _ZN23CRoundaboutObject18BaseC2Ev=0x082e8e0c _ZN24CGrmRouteCalculateSingleC1Ev=0x08209d08 _ZN25CManeuverRecordObjectBaseC2Ev=0x082bed20 _ZN26CLaneSetManeuverRecordBaseC2Ev=0x082e9b9c _ZN26CManeuverTextsDataBaseBaseC2Ev=0x0828b214 _ZN27CLocationDescriptorListBaseC2Ev=0x08e9e83c _ZN27CPassedWaysBaseBaseBaseBaseC2Ev=0x082c93a0 _ZN28CGrmRouteCalculateSingleBaseC2Ev=0x08209e5c _ZN29CMapPlacedTargetEventReceiverC1Ev=0x092a35c4 _ZN8CHRINodeC2Ev=0x08217ae8 _ZN9CPPosInfoC1Ev=0x0855e2a0 _ZTV12CManeuverJob=0x0945b7e4 _ZTV12CMapViewList=0x0955d6a4 _ZTV12CWayListBase=0x0945c3e0 _ZTV13CNavRouteList=0x094225b8 _ZTV14CSensorStorage=0x09a1a740 _ZTV15CHRITripSegment=0x0941e7a4 _ZTV15CLaneSetObject3=0x09466d28 _ZTV15CSignVectorBase=0x0945bc8c _ZTV16CHRIBlockedRoute=0x0941fc78 _ZTV16CHRITrailSetData=0x0941f3a0 _ZTV16CLaneSetObject11=0x09467228 _ZTV16CNavPointObject4=0x09467494 _ZTV18CHRIAlternativeWay=0x09423df4 _ZTV18CRoundaboutObject3=0x09468604 _ZTV18CRoundaboutObject9=0x094689b0 _ZTV19CRoundaboutBaseData=0x094685d0 _ZTV19CRoundaboutObject14=0x0947b310 _ZTV19CRoundaboutObject18=0x0947b510 _ZTV20CMapScaleRangeObject=0x0955bbfc _ZTV21CHRITemporaryNodeBase=0x0941eb50 _ZTV21CManeuverRecordObject=0x09461028 _ZTV22CGRouteStreetCollector=0x0984572c _ZTV22CLaneSetManeuverRecord=0x0946a91c _ZTV22CManeuverTextsDataBase=0x094225b8 _ZTV23CLocationDescriptorList=0x0987eee4 _ZTV23CPassedWaysBaseBaseBase=0x0946857c _ZTV24CGrmRouteCalculateSingle=0x0941cc88 _ZTV29CMapPlacedTargetEventReceiver=0x09a0147c _ZTV16CMapViewListBase=0x0984d96c _ZN16CMapViewListBaseD2Ev=0x08da5d34 _ZN16CMapViewListBaseD0Ev=0x08da5d64 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CCdmTraceEntry;
class CGNavAppAttributeK;
class CGRouteStreetCollector;
class CGrmRouteCalculateSingle;
class CGrmRouteCalculateSingleBase;
class CHBEventReceiver;
class CHRIAlternativeWay;
class CHRIBlockedRoute;
class CHRINode;
class CHRITemporaryNodeBase;
class CHRITrailSetData;
class CHRITrailSetDataBase;
class CHRITripSegment;
class CLaneSetManeuverRecord;
class CLaneSetManeuverRecordBase;
class CLaneSetObject11;
class CLaneSetObject11Base;
class CLaneSetObject3;
class CLaneSetObject3Base;
class CLocationDescriptorList;
class CLocationDescriptorListBase;
class CManeuverJob;
class CManeuverJobBase;
class CManeuverRecordObject;
class CManeuverRecordObjectBase;
class CManeuverTextsDataBase;
class CManeuverTextsDataBaseBase;
class CMapPlacedTargetEventReceiver;
class CMapRectangle;
class CMapScaleRangeObject;
class CMapViewList;
class CMapViewListBase;
class CNavPointObject4;
class CNavPointObject4Base;
class CNavRouteList;
class CNavRouteListBase;
class CNaviContainer;
class CPPosInfo;
class CPassedWaysBaseBaseBase;
class CPassedWaysBaseBaseBaseBase;
class CRoundaboutBaseData;
class CRoundaboutBaseDataBase;
class CRoundaboutObject14;
class CRoundaboutObject14Base;
class CRoundaboutObject18;
class CRoundaboutObject18Base;
class CRoundaboutObject3;
class CRoundaboutObject3Base;
class CRoundaboutObject9;
class CRoundaboutObject9Base;
class CSensorStorage;
class CSensorStorageMember;
class CSignVectorBase;
class CSignVectorBaseBase;
class CWayListBase;
class CWayListBaseBase;
class IGMapConfigurator;
class SRouteSection;

class CGrmRouteCalculateSingleBase {
public:
    CGrmRouteCalculateSingleBase();
    virtual ~CGrmRouteCalculateSingleBase();
};

class CGrmRouteCalculateSingle : public CGrmRouteCalculateSingleBase {
public:
    virtual ~CGrmRouteCalculateSingle();
    CGrmRouteCalculateSingle();

    int m_4[83];
    int m_336;
};

class CHRINode {
public:
    CHRINode();
    virtual ~CHRINode();
};

class SRouteSection {
public:
    SRouteSection();
};

class CHRITemporaryNodeBase : public CHRINode {
public:
    CHRITemporaryNodeBase();
    virtual ~CHRITemporaryNodeBase();

    int m_4[15];
    SRouteSection m_64;
    int m_68[51];
    int m_272;
};

class CHRITripSegment : public CHRITemporaryNodeBase {
public:
    virtual ~CHRITripSegment();
    CHRITripSegment();

    int m_276;
};

class CHRITrailSetDataBase {
public:
    CHRITrailSetDataBase();
    virtual ~CHRITrailSetDataBase();
};

class CHRITrailSetData : public CHRITrailSetDataBase {
public:
    virtual ~CHRITrailSetData();
    CHRITrailSetData();

    int m_4[285];
    int m_1144;
};

class CHRIBlockedRoute : public CHRITemporaryNodeBase {
public:
    virtual ~CHRIBlockedRoute();
    CHRIBlockedRoute();

    int m_276;
};

class CHRIAlternativeWay : public CHRITemporaryNodeBase {
public:
    virtual ~CHRIAlternativeWay();
    CHRIAlternativeWay();

    int m_276;
};

class CManeuverJobBase {
public:
    CManeuverJobBase();
    virtual ~CManeuverJobBase();
};

class CManeuverJob : public CManeuverJobBase {
public:
    virtual ~CManeuverJob();
    CManeuverJob();

    int m_4[48];
    int m_196;
};

class CManeuverTextsDataBaseBase {
public:
    CManeuverTextsDataBaseBase();
    virtual ~CManeuverTextsDataBaseBase();
};

class CManeuverTextsDataBase : public CManeuverTextsDataBaseBase {
public:
    virtual ~CManeuverTextsDataBase();
    CManeuverTextsDataBase();

    int m_4[80];
    int m_324;
};

class CWayListBaseBase {
public:
    CWayListBaseBase();
    virtual ~CWayListBaseBase();
};

class CWayListBase : public CWayListBaseBase {
public:
    virtual ~CWayListBase();
    CWayListBase();

    int m_4[168];
    int m_676;
};

class CNavRouteListBase {
public:
    CNavRouteListBase();
    virtual ~CNavRouteListBase();
};

class CNavRouteList : public CNavRouteListBase {
public:
    virtual ~CNavRouteList();
    CNavRouteList(CNavRouteList *other);

    int m_4[80];
    int m_324;
};

class CLaneSetObject3Base {
public:
    CLaneSetObject3Base();
    virtual ~CLaneSetObject3Base();
};

class CLaneSetObject3 : public CLaneSetObject3Base {
public:
    virtual ~CLaneSetObject3();
    CLaneSetObject3();

    int m_4[170];
    int m_684;
};

class CManeuverRecordObjectBase {
public:
    CManeuverRecordObjectBase();
    virtual ~CManeuverRecordObjectBase();
};

class CManeuverRecordObject : public CManeuverRecordObjectBase {
public:
    virtual ~CManeuverRecordObject();
    CManeuverRecordObject();

    int m_4[3592];
    int m_14372;
};

class CSignVectorBaseBase {
public:
    CSignVectorBaseBase();
    virtual ~CSignVectorBaseBase();
};

class CSignVectorBase : public CSignVectorBaseBase {
public:
    virtual ~CSignVectorBase();
    CSignVectorBase();

    int m_4[64];
    int m_260;
};

class CNavPointObject4Base {
public:
    CNavPointObject4Base();
    virtual ~CNavPointObject4Base();
};

class CNavPointObject4 : public CNavPointObject4Base {
public:
    virtual ~CNavPointObject4();
    CNavPointObject4();

    int m_4[64];
    int m_260;
};

class CPassedWaysBaseBaseBaseBase {
public:
    CPassedWaysBaseBaseBaseBase();
    virtual ~CPassedWaysBaseBaseBaseBase();
};

class CPassedWaysBaseBaseBase : public CPassedWaysBaseBaseBaseBase {
public:
    virtual ~CPassedWaysBaseBaseBase();
    CPassedWaysBaseBaseBase();

    int m_4[200];
    int m_804;
};

class CRoundaboutObject9Base {
public:
    CRoundaboutObject9Base();
    virtual ~CRoundaboutObject9Base();
};

class CRoundaboutObject9 : public CRoundaboutObject9Base {
public:
    virtual ~CRoundaboutObject9();
    CRoundaboutObject9();

    int m_4[171];
    int m_688;
};

class CLaneSetManeuverRecordBase {
public:
    CLaneSetManeuverRecordBase();
    virtual ~CLaneSetManeuverRecordBase();
};

class CLaneSetManeuverRecord : public CLaneSetManeuverRecordBase {
public:
    virtual ~CLaneSetManeuverRecord();
    CLaneSetManeuverRecord(int value);

    int m_4[453];
    int m_1816;
};

class CRoundaboutObject14Base {
public:
    CRoundaboutObject14Base();
    virtual ~CRoundaboutObject14Base();
};

class CRoundaboutObject14 : public CRoundaboutObject14Base {
public:
    virtual ~CRoundaboutObject14();
    CRoundaboutObject14();

    int m_4[112];
    int m_452;
};

class CRoundaboutObject18Base {
public:
    CRoundaboutObject18Base();
    virtual ~CRoundaboutObject18Base();
};

class CRoundaboutObject18 : public CRoundaboutObject18Base {
public:
    virtual ~CRoundaboutObject18();
    CRoundaboutObject18();

    int m_4[592];
    int m_2372;
};

class CLaneSetObject11Base {
public:
    CLaneSetObject11Base();
    virtual ~CLaneSetObject11Base();
};

class CLaneSetObject11 : public CLaneSetObject11Base {
public:
    virtual ~CLaneSetObject11();
    CLaneSetObject11();

    int m_4[198];
    int m_796;
};

class CRoundaboutObject3Base {
public:
    CRoundaboutObject3Base();
    virtual ~CRoundaboutObject3Base();
};

class CRoundaboutObject3 : public CRoundaboutObject3Base {
public:
    virtual ~CRoundaboutObject3();
    CRoundaboutObject3();

    int m_4[100];
    int m_404;
};

class CRoundaboutBaseDataBase {
public:
    CRoundaboutBaseDataBase();
    virtual ~CRoundaboutBaseDataBase();
};

class CRoundaboutBaseData : public CRoundaboutBaseDataBase {
public:
    virtual ~CRoundaboutBaseData();
    CRoundaboutBaseData();

    int m_4[303];
    int m_1216;
};

class IGMapConfigurator {
public:
    IGMapConfigurator();
    virtual ~IGMapConfigurator();
};

class CMapScaleRangeObject : public IGMapConfigurator {
public:
    virtual ~CMapScaleRangeObject();
    CMapScaleRangeObject();
};

class CNaviContainer {
public:
    CNaviContainer();
};

class CMapRectangle {
public:
    CMapRectangle();
};

class CPPosInfo {
public:
    CPPosInfo();

    int m_0[3];
    CNaviContainer m_12;
    int m_16[25];
    CMapRectangle m_116;
    int m_120[3];
    CHBString m_132;
};

class CMapViewListBase {
public:
    CMapViewListBase();
    virtual ~CMapViewListBase();
};

class CMapViewList : public CMapViewListBase {
public:
    virtual ~CMapViewList();
    CMapViewList();
};

class CGNavAppAttributeK {
public:
    CGNavAppAttributeK();
};

class CGRouteStreetCollector {
public:
    virtual ~CGRouteStreetCollector();
    CGRouteStreetCollector(int value);

    int m_4;
    CGNavAppAttributeK m_8;
    int m_12[94];
    int m_388;
};

class CLocationDescriptorListBase {
public:
    CLocationDescriptorListBase();
    virtual ~CLocationDescriptorListBase();
};

class CLocationDescriptorList : public CLocationDescriptorListBase {
public:
    virtual ~CLocationDescriptorList();
    CLocationDescriptorList();

    int m_4[120];
    int m_484;
};

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CMapPlacedTargetEventReceiver : public CHBEventReceiver {
public:
    virtual ~CMapPlacedTargetEventReceiver();
    CMapPlacedTargetEventReceiver();
};

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int);
    virtual ~CCdmTraceEntry();
};

class CSensorStorageMember {
public:
    void doCSensorStorage(int) __asm__("FUN_0938789c");
};

class CSensorStorage : public CCdmTraceEntry {
public:
    virtual ~CSensorStorage();
    CSensorStorage();

    int m_4[7];
    CSensorStorageMember m_32;
    int m_36[139];
    int m_592;
};

CGrmRouteCalculateSingle::CGrmRouteCalculateSingle()
{
    m_336 = -1;
}

CHRITripSegment::CHRITripSegment()
{
    m_276 = -1;
}

CHRITemporaryNodeBase::CHRITemporaryNodeBase()
{
    m_272 = 1;
}

CHRITrailSetData::CHRITrailSetData()
{
    m_1144 = 0;
}

CHRIBlockedRoute::CHRIBlockedRoute()
{
    m_276 = 1;
}

CHRIAlternativeWay::CHRIAlternativeWay()
{
    m_276 = 0;
}

CManeuverJob::CManeuverJob()
{
    m_196 = 0;
}

CManeuverTextsDataBase::CManeuverTextsDataBase()
{
    m_324 = 0;
}

CWayListBase::CWayListBase()
{
    m_676 = 0;
}

CNavRouteList::CNavRouteList(CNavRouteList *other)
{
    m_324 = other->m_324;
}

CLaneSetObject3::CLaneSetObject3()
{
    m_684 = 0;
}

CManeuverRecordObject::CManeuverRecordObject()
{
    m_14372 = 0;
}

CSignVectorBase::CSignVectorBase()
{
    m_260 = 0;
}

CNavPointObject4::CNavPointObject4()
{
    m_260 = 0;
}

CPassedWaysBaseBaseBase::CPassedWaysBaseBaseBase()
{
    m_804 = 0;
}

CRoundaboutObject9::CRoundaboutObject9()
{
    m_688 = 0;
}

CLaneSetManeuverRecord::CLaneSetManeuverRecord(int value)
{
    m_1816 = value;
}

CRoundaboutObject14::CRoundaboutObject14()
{
    m_452 = 0;
}

CRoundaboutObject18::CRoundaboutObject18()
{
    m_2372 = 0;
}

CLaneSetObject11::CLaneSetObject11()
{
    m_796 = 0;
}

CRoundaboutObject3::CRoundaboutObject3()
{
    m_404 = 0;
}

CRoundaboutBaseData::CRoundaboutBaseData()
{
    m_1216 = 0;
}

CMapScaleRangeObject::CMapScaleRangeObject()
{
}

CPPosInfo::CPPosInfo()
{
}

CMapViewListBase::CMapViewListBase()
{
}

CMapViewListBase::~CMapViewListBase()
{
}

CMapViewList::CMapViewList()
{
}

CGRouteStreetCollector::CGRouteStreetCollector(int value)
    : m_4(0)
{
    m_388 = value;
}

CLocationDescriptorList::CLocationDescriptorList()
{
    m_484 = 0;
}

CMapPlacedTargetEventReceiver::CMapPlacedTargetEventReceiver()
{
}

CSensorStorage::CSensorStorage()
    : CCdmTraceEntry(26)
{
    m_32.doCSensorStorage(10);
    m_592 = 0;
}
