#ifndef NAVOBJECTS_H
#define NAVOBJECTS_H

#pragma interface
#include "../object/CFufObject.h"
#include "../object/CGMapManeuverInfo.h"
#include "../object/CGSegmentId.h"
#include "../object/CHBSqlJobEvent.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CHRIObject.h"
#include "../object/CMmiDataSupplierVect.h"
#include "../object/CMostPayload.h"
#include "../object/CNavCharacterSets.h"
#include "../object/CNavDataBuffer.h"
#include "../object/CNavDateTime.h"
#include "../object/CNavGeoPos.h"
#include "../object/CNavLocation.h"
#include "../object/CNavMetricSystems.h"
#include "../object/CNavRoute.h"
#include "../object/CNavSignpost.h"
#include "../object/CNavSpeakers.h"
#include "../object/CNavSpeechLanguage.h"
#include "../object/CNavTripDefinition.h"
#include "../object/CNavTripStart.h"
#include "../object/CNavTripStarts.h"
#include "../object/CNavValueBase.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CSyncDeviceConfig.h"
#include "../object/T.h"

class CNavWayDetails {
public:
    CNavWayDetails();
    virtual ~CNavWayDetails();

    int m_4;
    CHBString m_string;
    CNavGeoPos m_navGeoPos;
    int m_20[2];
    CNavSignpost m_navSignpost;
    CGMapManeuverInfo m_mapManeuverInfo;
};

class CNavWaySegment {
public:
    CNavWaySegment();
    virtual ~CNavWaySegment();

    CGSegmentId m_segmentId1;
    int m_24;
    CGSegmentId m_segmentId2;
    CGSegmentId m_segmentId3;
    int m_68[6];
    CNavWayDetails m_navWayDetails;
};

class CHBServiceResponseEventBase {
public:
    CHBServiceResponseEventBase();
    virtual ~CHBServiceResponseEventBase();

    int m_4[13];
};

class CHBServiceResponseEvent : public CHBServiceResponseEventBase {
public:
    CHBServiceResponseEvent();
    virtual ~CHBServiceResponseEvent();
};

class CHBRemoteEvent {
public:
    CHBRemoteEvent();
    virtual ~CHBRemoteEvent();

    int m_4[5];
};

class CHBTerminateRequestEvent : public CHBRemoteEvent {
public:
    CHBTerminateRequestEvent();
    virtual ~CHBTerminateRequestEvent();
};

class CHBErrorNotificationEvent : public CHBRemoteEvent {
public:
    CHBErrorNotificationEvent();
    virtual ~CHBErrorNotificationEvent();
};

class CHBComponentLink {
public:
    CHBComponentLink();
    ~CHBComponentLink();

    int m_0;
};

class CHBComponentLoadNotificationEvent : public CHBRemoteEvent {
public:
    CHBComponentLoadNotificationEvent();
    virtual ~CHBComponentLoadNotificationEvent();

    CHBComponentLink m_componentLink;
};

class CNavSyncDeviceConfig : public CSyncDeviceConfig {
public:
    CNavSyncDeviceConfig();
    virtual ~CNavSyncDeviceConfig();
};

class CRouteRingReader {
public:
    CRouteRingReader();
    virtual ~CRouteRingReader();
};

class CNavRouteFromICB : public CRouteRingReader {
public:
    CNavRouteFromICB();
    virtual ~CNavRouteFromICB();
};

class CNavSpeakerListRingSp : public CNavSpeakers {
public:
    CNavSpeakerListRingSp();
    virtual ~CNavSpeakerListRingSp();
};

class CNavStatusControlFromICB : public CRouteRingReader {
public:
    CNavStatusControlFromICB();
    virtual ~CNavStatusControlFromICB();
};

class CGrmObject {
public:
    CGrmObject();
    virtual ~CGrmObject();
};

class CRouteSectionResult : public CGrmObject {
public:
    CRouteSectionResult();
    virtual ~CRouteSectionResult();
};

class CPlainListHandler : public CGrmObject {
public:
    CPlainListHandler();
    virtual ~CPlainListHandler();
};

class CGrmRouteCalculateSingleBase {
public:
    CGrmRouteCalculateSingleBase();
    virtual ~CGrmRouteCalculateSingleBase();
};

class CGrmRouteCalculateSingle : public CGrmRouteCalculateSingleBase {
public:
    CGrmRouteCalculateSingle();
    virtual ~CGrmRouteCalculateSingle();
};

class CGrmReorderJob : public CGrmObject {
public:
    CGrmReorderJob();
    virtual ~CGrmReorderJob();
};

class CNavTextItem {
public:
    CNavTextItem();
    virtual ~CNavTextItem();
};

class CNavParameterView : public CNavTextItem {
public:
    CNavParameterView();
    virtual ~CNavParameterView();
};

class CLimListBase {
public:
    CLimListBase();
    virtual ~CLimListBase();
};

class CLimList : public CLimListBase {
public:
    CLimList();
    virtual ~CLimList();
};

class CGrmMostMsg {
public:
    CGrmMostMsg();
    virtual ~CGrmMostMsg();
};

class CGrmMostMsgMRD : public CGrmMostMsg {
public:
    CGrmMostMsgMRD();
    virtual ~CGrmMostMsgMRD();
};

class CGrmMostMsgHRI : public CGrmMostMsg {
public:
    CGrmMostMsgHRI();
    virtual ~CGrmMostMsgHRI();
};

class CCalcRoute {
public:
    CCalcRoute();
    virtual ~CCalcRoute();

    int m_4[6];
};

class CGrmFullScoutBase {
public:
    CGrmFullScoutBase();
    virtual ~CGrmFullScoutBase();
};

class CGrmFullScout : public CGrmFullScoutBase {
public:
    CGrmFullScout();
    virtual ~CGrmFullScout();
};

class CGrmRouteCalculateSingleAlternative : public CGrmRouteCalculateSingle {
public:
    CGrmRouteCalculateSingleAlternative();
    virtual ~CGrmRouteCalculateSingleAlternative();
};

class CGrmDbmJobCorridor {
public:
    CGrmDbmJobCorridor();
    ~CGrmDbmJobCorridor();

    int m_0;
};

class CCorridorMemCalcRoute : public CCalcRoute {
public:
    CCorridorMemCalcRoute();
    virtual ~CCorridorMemCalcRoute();

    CGrmFullScout m_grmFullScout;
    int m_32[35];
    CGrmRouteCalculateSingleAlternative m_grmRouteCalculateSingleAlternative;
    int m_176[83];
    CGrmDbmJobCorridor m_grmDbmJobCorridor;
};

class CVidSearchBase : public CMmiDataSupplierVect {
public:
    CVidSearchBase();
    virtual ~CVidSearchBase();
};

class CVidSearch : public CVidSearchBase {
public:
    CVidSearch();
    virtual ~CVidSearch();
};

class CAddressListBase {
public:
    CAddressListBase();
    virtual ~CAddressListBase();
};

class CAddressList : public CAddressListBase {
public:
    CAddressList();
    virtual ~CAddressList();
};

class CNodeIdsBase {
public:
    CNodeIdsBase();
    virtual ~CNodeIdsBase();
};

class CNodeIds : public CNodeIdsBase {
public:
    CNodeIds();
    virtual ~CNodeIds();
};

class CSegmentIdsBase {
public:
    CSegmentIdsBase();
    virtual ~CSegmentIdsBase();
};

class CSegmentIds : public CSegmentIdsBase {
public:
    CSegmentIds();
    virtual ~CSegmentIds();
};

class CNodeArrayBase {
public:
    CNodeArrayBase();
    virtual ~CNodeArrayBase();
};

class CNodeArray : public CNodeArrayBase {
public:
    CNodeArray();
    virtual ~CNodeArray();
};

class CWayDataBase {
public:
    CWayDataBase();
    virtual ~CWayDataBase();
};

class CWayRequest : public CWayDataBase {
public:
    CWayRequest();
    virtual ~CWayRequest();
};

class CAssignWayToRoute : public CWayDataBase {
public:
    CAssignWayToRoute();
    virtual ~CAssignWayToRoute();
};

class CAssignRouteToTripSegment : public CWayDataBase {
public:
    CAssignRouteToTripSegment();
    virtual ~CAssignRouteToTripSegment();
};

class CHRITripSegment : public CHRIObject {
public:
    CHRITripSegment();
    virtual ~CHRITripSegment();
};

class CHRINode {
public:
    CHRINode();
    virtual ~CHRINode();

    int m_4[15];
};

class CHRIGroupNode : public CHRINode {
public:
    CHRIGroupNode();
    virtual ~CHRIGroupNode();
};

class CHRIPendingNode : public CHRIGroupNode {
public:
    CHRIPendingNode();
    virtual ~CHRIPendingNode();
};

class CHRITemporaryNode : public CHRIObject {
public:
    CHRITemporaryNode();
    virtual ~CHRITemporaryNode();
};

class CHRINodeTrail : public CHRIGroupNode {
public:
    CHRINodeTrail();
    virtual ~CHRINodeTrail();
};

class CHRIBlockedRoute : public CHRIObject {
public:
    CHRIBlockedRoute();
    virtual ~CHRIBlockedRoute();
};

class CHRIMarkedWay : public CHRIObject {
public:
    CHRIMarkedWay();
    virtual ~CHRIMarkedWay();
};

class CNavRouteListBase {
public:
    CNavRouteListBase();
    virtual ~CNavRouteListBase();
};

class CNavRouteList : public CNavRouteListBase {
public:
    CNavRouteList();
    virtual ~CNavRouteList();
};

class CWayFlagListBase {
public:
    CWayFlagListBase();
    virtual ~CWayFlagListBase();
};

class CWayFlagList : public CWayFlagListBase {
public:
    CWayFlagList();
    virtual ~CWayFlagList();
};

class CWaySegmentsBase {
public:
    CWaySegmentsBase();
    virtual ~CWaySegmentsBase();
};

class CWaySegments : public CWaySegmentsBase {
public:
    CWaySegments();
    virtual ~CWaySegments();
};

class CRoadSignsBase {
public:
    CRoadSignsBase();
    virtual ~CRoadSignsBase();
};

class CRoadSigns : public CRoadSignsBase {
public:
    CRoadSigns();
    virtual ~CRoadSigns();
};

class CRouteCorridorIdBase {
public:
    CRouteCorridorIdBase();
    virtual ~CRouteCorridorIdBase();
};

class CRouteCorridorId : public CRouteCorridorIdBase {
public:
    CRouteCorridorId();
    virtual ~CRouteCorridorId();
};

class CGtmDestination {
public:
    CGtmDestination();
    virtual ~CGtmDestination();

    int m_4[34];
};

class CGtmPointChunk : public CGtmDestination {
public:
    CGtmPointChunk();
    virtual ~CGtmPointChunk();
};

class CGtmHeaderChunk : public CGtmDestination {
public:
    CGtmHeaderChunk();
    virtual ~CGtmHeaderChunk();

    CLimList m_limList;
};

class CGtmSoftDestination : public CGtmDestination {
public:
    CGtmSoftDestination();
    virtual ~CGtmSoftDestination();

    CLimList m_limList;
};

class CGtmTrackFile {
public:
    CGtmTrackFile();
    virtual ~CGtmTrackFile();
};

class CGtmDestinationList : public CGtmTrackFile {
public:
    CGtmDestinationList();
    virtual ~CGtmDestinationList();
};

class CScoutOption {
public:
    CScoutOption();
    virtual ~CScoutOption();
};

class CRoadClass : public CScoutOption {
public:
    CRoadClass();
    virtual ~CRoadClass();
};

class CManeuverJobBase {
public:
    CManeuverJobBase();
    virtual ~CManeuverJobBase();
};

class CManeuverJob : public CManeuverJobBase {
public:
    CManeuverJob();
    virtual ~CManeuverJob();
};

class CTtiNameListBase {
public:
    CTtiNameListBase();
    virtual ~CTtiNameListBase();
};

class CTtiNameList : public CTtiNameListBase {
public:
    CTtiNameList();
    virtual ~CTtiNameList();
};

class CSignVectorBase {
public:
    CSignVectorBase();
    virtual ~CSignVectorBase();
};

class CSignVector : public CSignVectorBase {
public:
    CSignVector();
    virtual ~CSignVector();
};

class CNameVectorBase {
public:
    CNameVectorBase();
    virtual ~CNameVectorBase();
};

class CNameVector : public CNameVectorBase {
public:
    CNameVector();
    virtual ~CNameVector();
};

class CSegmentRangeBase {
public:
    CSegmentRangeBase();
    virtual ~CSegmentRangeBase();
};

class CSegmentRange : public CSegmentRangeBase {
public:
    CSegmentRange();
    virtual ~CSegmentRange();
};

class SWayListBase {
public:
    SWayListBase();
    virtual ~SWayListBase();
};

class SWayList : public SWayListBase {
public:
    SWayList();
    virtual ~SWayList();
};

class CManeuverRuleSet {
public:
    CManeuverRuleSet();
    ~CManeuverRuleSet();

    int m_0;
};

class CManeuverRules {
public:
    CManeuverRules();
    virtual ~CManeuverRules();

    CManeuverRuleSet m_maneuverRuleSet;
};

class SotMessageBase {
public:
    SotMessageBase();
    virtual ~SotMessageBase();

    int m_4;
};

class SotPositionQueue : public SotMessageBase {
public:
    SotPositionQueue();
    virtual ~SotPositionQueue();
};

class CCISSotGpsMost : public SotMessageBase {
public:
    CCISSotGpsMost();
    virtual ~CCISSotGpsMost();
};

class IManeuverScreen {
public:
    IManeuverScreen();
    virtual ~IManeuverScreen();
};

class CManeuverWidgets {
public:
    CManeuverWidgets();
    ~CManeuverWidgets();

    int m_0[3546];
};

class CSignPost {
public:
    CSignPost();
    ~CSignPost();

    int m_0;
};

class CManeuverScreen : public IManeuverScreen {
public:
    CManeuverScreen();
    virtual ~CManeuverScreen();

    CManeuverWidgets m_maneuverWidgets;
    CSignPost m_signPost;
};

class SPassedWaysBase {
public:
    SPassedWaysBase();
    virtual ~SPassedWaysBase();
};

class SPassedWays : public SPassedWaysBase {
public:
    SPassedWays();
    virtual ~SPassedWays();
};

class CRGIPDMonitorBase {
public:
    CRGIPDMonitorBase();
    virtual ~CRGIPDMonitorBase();
};

class CRGIPDMonitor : public CRGIPDMonitorBase {
public:
    CRGIPDMonitor();
    virtual ~CRGIPDMonitor();
};

class CRGRPEStateListBase {
public:
    CRGRPEStateListBase();
    virtual ~CRGRPEStateListBase();
};

class CRGRPEStateList : public CRGRPEStateListBase {
public:
    CRGRPEStateList();
    virtual ~CRGRPEStateList();
};

class CGSignPostElement {
public:
    CGSignPostElement();
    virtual ~CGSignPostElement();

    int m_4;
    CHBString m_string;
};

class CNavValueList {
public:
    CNavValueList();
    ~CNavValueList();

    int m_0[22];
};

class CSPHNavRRDCtrl {
public:
    CSPHNavRRDCtrl();
    virtual ~CSPHNavRRDCtrl();

    int m_4;
    CPersistenceIntArray m_persistenceIntArray;
    int m_24[3];
    CNavValueList m_navValueList;
    CHBString m_string;
    CNavRoute m_navRoute;
};

class CNavPoiOption {
public:
    CNavPoiOption();
    virtual ~CNavPoiOption();
};

class CNavPoiFilterOption : public CNavPoiOption {
public:
    CNavPoiFilterOption();
    virtual ~CNavPoiFilterOption();
};

class CNavEntries {
public:
    CNavEntries();
    ~CNavEntries();

    int m_0[5];
};

class CNavPoiFilterBase {
public:
    CNavPoiFilterBase();
    virtual ~CNavPoiFilterBase();

    CPersistenceIntArray m_persistenceIntArray;
    int m_20[3];
    CNavEntries m_navEntries;
    CNavLocation m_navLocation;
};

class CNavPoiFilter : public CNavPoiFilterBase {
public:
    CNavPoiFilter();
    virtual ~CNavPoiFilter();
};

class RouteMemoryAhBase {
public:
    RouteMemoryAhBase();
    virtual ~RouteMemoryAhBase();
};

class RouteMemoryAh : public RouteMemoryAhBase {
public:
    RouteMemoryAh();
    virtual ~RouteMemoryAh();
};

class TraceAhBase {
public:
    TraceAhBase();
    virtual ~TraceAhBase();
};

class TraceAh : public TraceAhBase {
public:
    TraceAh();
    virtual ~TraceAh();
};

class SdsAhBase {
public:
    SdsAhBase();
    virtual ~SdsAhBase();

    int m_4[2];
};

class SdsAh : public SdsAhBase {
public:
    SdsAh();
    virtual ~SdsAh();

    CNavLocation m_navLocation;
};

class CPersistentRouteData {
public:
    CPersistentRouteData();
    virtual ~CPersistentRouteData();

    int m_4[11];
    CNavRoute m_navRoute;
    CNavLocation m_navLocation1;
    CNavLocation m_navLocation2;
};

class CNavLocationEntry {
public:
    CNavLocationEntry();
    ~CNavLocationEntry();

    int m_0[5];
};

class CLiPoiFSM {
public:
    CLiPoiFSM();
    virtual ~CLiPoiFSM();

    int m_4[62];
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
    CHBString m_string4;
    int m_268[2];
    CHBString m_string5;
    int m_280[2];
    CMostPayload m_mostPayload;
    CHBString m_string6;
    CHBString m_string7;
    int m_320;
    CHBString m_string8;
    int m_328[5];
    CNavLocation m_navLocation1;
    CNavLocation m_navLocation2;
    CNavLocation m_navLocation3;
    CNavLocation m_navLocation4;
    int m_476;
    CNavGeoPos m_navGeoPos;
    CNavLocation m_navLocation5;
    CNavLocation m_navLocation6;
    CNavLocation m_navLocation7;
    CNavLocation m_navLocation8;
    int m_616[2];
    CNavLocationEntry m_navLocationEntry1;
    int m_644[2];
    CNavLocationEntry m_navLocationEntry2;
    CNavLocation m_navLocation9;
    CNavLocation m_navLocation10;
    CNavLocation m_navLocation11;
    int m_768[2];
    CHBString m_string9;
    int m_780[3];
    CNavLocation m_navLocation12;
};

class CTmcCodeList {
public:
    CTmcCodeList();
    ~CTmcCodeList();

    int m_0;
};

class CTmcEventText {
public:
    CTmcEventText();
    virtual ~CTmcEventText();

    CHBSqlStringList m_sqlStringList;
    CTmcCodeList m_tmcCodeList;
};

class CTmcEventDetails : public T {
public:
    CTmcEventDetails();
    virtual ~CTmcEventDetails();
};

class CGNavRTNode {
public:
    CGNavRTNode();
    virtual ~CGNavRTNode();
};

class CGRouteTreeNode : public CGNavRTNode {
public:
    CGRouteTreeNode();
    virtual ~CGRouteTreeNode();
};

class CNavTripSegment {
public:
    CNavTripSegment();
    virtual ~CNavTripSegment();

    CNavTripStart m_navTripStart;
};

class CNavSpeaker {
public:
    CNavSpeaker();
    virtual ~CNavSpeaker();

    int m_4;
    CNavSpeechLanguage m_navSpeechLanguage;
    CHBString m_string;
};

class CNavLinkId {
public:
    CNavLinkId();
    ~CNavLinkId();

    int m_0[5];
};

class CNavSignPost {
public:
    CNavSignPost();
    virtual ~CNavSignPost();

    int m_4[2];
    CNavLinkId m_navLinkId;
    CHBString m_string;
};

class CNavLinkNumber {
public:
    CNavLinkNumber();
    virtual ~CNavLinkNumber();

    int m_4;
    CHBString m_string;
};

class CTrip {
public:
    CTrip();
    virtual ~CTrip();

    int m_4;
    CNavTripDefinition m_navTripDefinition;
    CNavTripStart m_navTripStart;
};

class CNavRISegmentInfoList {
public:
    CNavRISegmentInfoList();
    ~CNavRISegmentInfoList();

    int m_0;
};

class CNavSegmentDescription {
public:
    CNavSegmentDescription();
    virtual ~CNavSegmentDescription();

    CGSegmentId m_segmentId;
    CNavRISegmentInfoList m_navRISegmentInfoList;
};

class CNavRouteDisplayInfo {
public:
    CNavRouteDisplayInfo();
    virtual ~CNavRouteDisplayInfo();

    CNavRISegmentInfoList m_navRISegmentInfoList;
};

class CNavDeviationList {
public:
    CNavDeviationList();
    virtual ~CNavDeviationList();
};

class CNavLocationDescriptor {
public:
    CNavLocationDescriptor();
    virtual ~CNavLocationDescriptor();

    int m_4[2];
    CHBString m_string;
    CNavDeviationList m_navDeviationList;
};

class CNavLanguage {
public:
    CNavLanguage();
    virtual ~CNavLanguage();

    CNavSpeechLanguage m_navSpeechLanguage;
    CHBString m_string;
};

class CNavByteListA {
public:
    CNavByteListA();
    ~CNavByteListA();

    int m_0;
};

class CLaneEntry : public CNavValueBase {
public:
    CLaneEntry();
    virtual ~CLaneEntry();

    int m_4;
    CNavByteListA m_navByteListA;
};

class CNavManeuverValue : public CNavValueBase {
public:
    CNavManeuverValue();
    virtual ~CNavManeuverValue();
};

class CNavKindData : public CFufObject {
public:
    CNavKindData();
    virtual ~CNavKindData();

    int m_4;
    CNavDataBuffer m_navDataBuffer;
};

class CNavDeviationPlace {
public:
    CNavDeviationPlace();
    virtual ~CNavDeviationPlace();

    int m_4[3];
    CHBString m_string;
};

class CNavDeviationParameter : public CNavDeviationList {
public:
    CNavDeviationParameter();
    virtual ~CNavDeviationParameter();
};

class CNavDateValue : public CNavValueBase {
public:
    CNavDateValue();
    virtual ~CNavDateValue();
};

class CNavTimeValue : public CNavValueBase {
public:
    CNavTimeValue();
    virtual ~CNavTimeValue();
};

class CNavServiceMessage {
public:
    CNavServiceMessage();
    virtual ~CNavServiceMessage();

    int m_4[2];
    CHBString m_string;
    int m_16;
    CMostPayload m_mostPayload;
};

class CNavTrailId : public CGSegmentId {
public:
    CNavTrailId();
    virtual ~CNavTrailId();
};

class CLILocationList : public CNavTripStart {
public:
    CLILocationList();
    virtual ~CLILocationList();
};

class CLILocationDescriptor : public CNavTripStarts {
public:
    CLILocationDescriptor();
    virtual ~CLILocationDescriptor();
};

class TCdmDirectoryIteratorBaseBase {
public:
    TCdmDirectoryIteratorBaseBase();
    virtual ~TCdmDirectoryIteratorBaseBase();

    int m_4[6];
};

class TCdmDirectoryIteratorBase : public TCdmDirectoryIteratorBaseBase {
public:
    TCdmDirectoryIteratorBase();
    virtual ~TCdmDirectoryIteratorBase();
};

class CCdmMountJob : public TCdmDirectoryIteratorBase {
public:
    CCdmMountJob();
    virtual ~CCdmMountJob();
};

class CCdmDetachJob : public TCdmDirectoryIteratorBase {
public:
    CCdmDetachJob();
    virtual ~CCdmDetachJob();
};

class TCdmFileHandle {
public:
    TCdmFileHandle();
    ~TCdmFileHandle();

    int m_0;
};

class CCdmReadJob : public TCdmDirectoryIteratorBase {
public:
    CCdmReadJob();
    virtual ~CCdmReadJob();

    TCdmFileHandle m_tCdmFileHandle;
};

class CLimFunction {
public:
    CLimFunction();
    virtual ~CLimFunction();

    int m_4[7];
};

class CLimSDSFreeList : public CLimFunction {
public:
    CLimSDSFreeList();
    virtual ~CLimSDSFreeList();
};

class CLimSDSPrepareList : public CLimFunction {
public:
    CLimSDSPrepareList();
    virtual ~CLimSDSPrepareList();
};

class CLimTryBestMatchPlus : public CLimFunction {
public:
    CLimTryBestMatchPlus();
    virtual ~CLimTryBestMatchPlus();
};

class CLimTryBestMatch : public CLimFunction {
public:
    CLimTryBestMatch();
    virtual ~CLimTryBestMatch();
};

class CLimNewTrip : public CLimFunction {
public:
    CLimNewTrip();
    virtual ~CLimNewTrip();
};

class CLimSpellGet : public CLimFunction {
public:
    CLimSpellGet();
    virtual ~CLimSpellGet();
};

class CLimCountGet : public CLimFunction {
public:
    CLimCountGet();
    virtual ~CLimCountGet();
};

class CLimPoiCategoriesBase {
public:
    CLimPoiCategoriesBase();
    virtual ~CLimPoiCategoriesBase();
};

class CLimPoiCategories : public CLimPoiCategoriesBase {
public:
    CLimPoiCategories();
    virtual ~CLimPoiCategories();
};

class CSensorDataReaderBase {
public:
    CSensorDataReaderBase();
    virtual ~CSensorDataReaderBase();
};

class CSensorDataReader : public CSensorDataReaderBase {
public:
    CSensorDataReader();
    virtual ~CSensorDataReader();
};

class CSensorDataWriterBase {
public:
    CSensorDataWriterBase();
    virtual ~CSensorDataWriterBase();
};

class CSensorDataWriter : public CSensorDataWriterBase {
public:
    CSensorDataWriter();
    virtual ~CSensorDataWriter();
};

#endif
