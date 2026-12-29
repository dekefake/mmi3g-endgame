#ifndef NAVSTUBS_H
#define NAVSTUBS_H

#pragma interface
#include "../object/CChannelList.h"
#include "../object/CConfiguredViewList.h"
#include "../object/CDmsOrder.h"
#include "../object/CGMapManeuverInfo.h"
#include "../object/CGMapManeuverViews.h"
#include "../object/CGMapObjectInfo.h"
#include "../object/CGMapRouteStates.h"
#include "../object/CGNavAppAttributeK.h"
#include "../object/CGNavRouteInfoVector.h"
#include "../object/CHBMprcEvent.h"
#include "../object/CHBNetBlockDeviceInfoRequest.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CHBUnacknowledgedMessage.h"
#include "../object/CHBUnansweredMessage.h"
#include "../object/CMapTypeZoomList.h"
#include "../object/CMapView.h"
#include "../object/CMapViewerFlags.h"
#include "../object/CMostPayload.h"
#include "../object/CNavCharacterSets.h"
#include "../object/CNavDataBuffer.h"
#include "../object/CNavDateTime.h"
#include "../object/CNavGeoPos.h"
#include "../object/CNavLocation.h"
#include "../object/CNavMetricSystems.h"
#include "../object/CNavRoute.h"
#include "../object/CNavSegmentCards.h"
#include "../object/CNavSelection.h"
#include "../object/CNavSignpost.h"
#include "../object/CNavSpeechLanguages.h"
#include "../object/CNavTripStart.h"
#include "../object/CNavVersionInfo.h"
#include "../object/CPOIFilter.h"
#include "../object/CRouteList.h"
#include "../object/CSNCNavMapAttribute2.h"
#include "../object/CSNCNavSpeechOutputAttribute2.h"
#include "../object/CSNCSDTPAttribute1.h"
#include "../object/CSNCWPNavigationAttribute2.h"
#include "../object/CSNCWPNavigationAttribute4.h"
#include "../object/CSNCWPNavigationAttribute5.h"
#include "../object/CScaleList.h"
#include "../object/CSdtpData.h"
#include "../object/CSelectedSegments.h"
#include "../object/CTmcEventDetailsList.h"
#include "../object/CTmcLocationTableList.h"
#include "../object/CTmcMessageStateList.h"
#include "../object/CWaypointImport.h"
#include "../object/InfoEntry.h"
#include "../object/LocationList.h"
#include "../object/SNavCarDisplayPosition.h"
#include "../object/SNavGpsAccuracy.h"
#include "../object/SNavGpsPosition.h"
#include "../object/SNavLocRawdata.h"
#include "../object/SNavMdbUpdateInfo.h"
#include "../object/SNavPositionAttributes.h"
#include "../object/SNavTripDestination.h"
#include "../object/SNavTripInfo.h"
#include "../object/SNavVersion.h"
#include "../object/SValueListStatus.h"
#include "../object/SWPDirection.h"
#include "../object/SWPDistance.h"
#include "../object/SWPTrackpointGuidance.h"
#include "../object/SWPWaypointInfo.h"
#include "../object/ScreenViewPortList.h"
#include "../object/VisiblePOIList.h"

class CNavLocationInput {
public:
    CNavLocationInput();
    ~CNavLocationInput();

    int m_0[20];
};

class CGNavDistance {
public:
    CGNavDistance();
    ~CGNavDistance();

    int m_0[13];
};

class CGNavAppAttributeM {
public:
    CGNavAppAttributeM();
    ~CGNavAppAttributeM();

    int m_0[16];
};

class CNavRouteOption {
public:
    CNavRouteOption();
    ~CNavRouteOption();

    int m_0[3];
};

class CGRouteSegment {
public:
    CGRouteSegment();
    ~CGRouteSegment();

    int m_0[92];
};

class CGNavAppAttributeQ {
public:
    CGNavAppAttributeQ();
    ~CGNavAppAttributeQ();

    int m_0;
};

class CGNavAppAttributeR {
public:
    CGNavAppAttributeR();
    ~CGNavAppAttributeR();

    int m_0[12];
};

class CSGNavStub : public CHBStubBase {
public:
    CSGNavStub();
    virtual ~CSGNavStub();

    int m_108[11];
    CNavRoute m_navRoute;
    CNavLocation m_navLocation1;
    CNavLocationInput m_navLocationInput;
    CHBSqlStringList m_sqlStringList;
    int m_416[2];
    CHBString m_string1;
    int m_428[2];
    CGNavDistance m_navDistance;
    CGNavAppAttributeM m_navAppAttributeM;
    CMostPayload m_mostPayload1;
    CMostPayload m_mostPayload2;
    CGMapManeuverInfo m_mapManeuverInfo1;
    CGMapManeuverInfo m_mapManeuverInfo2;
    CMostPayload m_mostPayload3;
    int m_672[10];
    CNavSignpost m_navSignpost;
    int m_740;
    CHBString m_string2;
    CNavRouteOption m_navRouteOption;
    int m_760[15];
    CGNavAppAttributeK m_navAppAttributeK1;
    int m_1200;
    CGNavAppAttributeK m_navAppAttributeK2;
    CGNavAppAttributeK m_navAppAttributeK3;
    CGRouteSegment m_routeSegment;
    CGNavAppAttributeK m_navAppAttributeK4;
    CGNavAppAttributeK m_navAppAttributeK5;
    CGNavAppAttributeK m_navAppAttributeK6;
    CGNavAppAttributeK m_navAppAttributeK7;
    CGNavAppAttributeK m_navAppAttributeK8;
    CNavGeoPos m_navGeoPos;
    int m_4240[10];
    CNavLocation m_navLocation2;
    CGNavAppAttributeQ m_navAppAttributeQ;
    CGNavAppAttributeR m_navAppAttributeR;
    CGNavAppAttributeK m_navAppAttributeK9;
};

class CSGTmcDevCtrlStub : public CHBStubBase {
public:
    CSGTmcDevCtrlStub();
    virtual ~CSGTmcDevCtrlStub();

    int m_108;
    CTmcMessageStateList m_tmcMessageStateList;
    CHBString m_string;
    int m_148;
    CTmcLocationTableList m_tmcLocationTableList;
};

class CGNavMapAppStub : public CHBStubBase {
public:
    CGNavMapAppStub();
    virtual ~CGNavMapAppStub();

    int m_108[4];
    CConfiguredViewList m_configuredViewList;
    LocationList m_locationList;
    CDmsOrder m_dmsOrder1;
    CDmsOrder m_dmsOrder2;
    int m_204[3];
    CNavGeoPos m_navGeoPos;
    int m_224[2];
    CScaleList m_scaleList;
    int m_280;
    CPOIFilter m_oiFilter;
    CGMapObjectInfo m_mapObjectInfo;
    CMapTypeZoomList m_mapTypeZoomList1;
    CMapTypeZoomList m_mapTypeZoomList2;
    int m_516;
    CGMapManeuverViews m_mapManeuverViews;
    CGMapRouteStates m_mapRouteStates;
    CMapViewerFlags m_mapViewerFlags;
};

class CSGNavRouteMemoryStub : public CHBStubBase {
public:
    CSGNavRouteMemoryStub();
    virtual ~CSGNavRouteMemoryStub();

    int m_108[3];
    CGNavRouteInfoVector m_navRouteInfoVector;
};

class CSGRouteTreeExtensionStub : public CHBStubBase {
public:
    CSGRouteTreeExtensionStub();
    virtual ~CSGRouteTreeExtensionStub();

    int m_108[5];
    CNavSelection m_navSelection;
    CNavSegmentCards m_navSegmentCards;
};

class CMoipDaemonStub : public CHBStubBase {
public:
    CMoipDaemonStub();
    virtual ~CMoipDaemonStub();
};

class CHBMOSTDeviceStub : public CHBStubBase {
public:
    CHBMOSTDeviceStub();
    virtual ~CHBMOSTDeviceStub();
};

class CHBMOSTControlStub : public CHBStubBase {
public:
    CHBMOSTControlStub();
    virtual ~CHBMOSTControlStub();
};

class CSGSActiveHMIStub : public CHBStubBase {
public:
    CSGSActiveHMIStub();
    virtual ~CSGSActiveHMIStub();
};

class CGSNavStub : public CHBStubBase {
public:
    CGSNavStub();
    virtual ~CGSNavStub();

    int m_108[6];
    CNavLocation m_navLocation;
};

class CHBSyncRoutingStub : public CHBStubBase {
public:
    CHBSyncRoutingStub();
    virtual ~CHBSyncRoutingStub();
};

class CHBNetBlockInformationStub : public CHBStubBase {
public:
    CHBNetBlockInformationStub();
    virtual ~CHBNetBlockInformationStub();

    int m_108[2];
    CHBNetBlockDeviceInfoRequest m_netBlockDeviceInfoRequest;
    CHBMprcEvent m_mprcEvent;
};

class CHBMOSTDiagnosticsStub : public CHBStubBase {
public:
    CHBMOSTDiagnosticsStub();
    virtual ~CHBMOSTDiagnosticsStub();

    int m_108[5];
    CHBUnacknowledgedMessage m_unacknowledgedMessage;
    CHBUnansweredMessage m_unansweredMessage;
};

class CGNetworkMasterDiagnosticsStub : public CHBStubBase {
public:
    CGNetworkMasterDiagnosticsStub();
    virtual ~CGNetworkMasterDiagnosticsStub();
};

class CSNavOnOffShutDownServiceStub : public CHBStubBase {
public:
    CSNavOnOffShutDownServiceStub();
    virtual ~CSNavOnOffShutDownServiceStub();
};

class CSNCSDTPStub : public CHBStubBase {
public:
    CSNCSDTPStub();
    virtual ~CSNCSDTPStub();

    int m_108;
    CSNCSDTPAttribute1 m_sncsdtpAttribute1;
    CSdtpData m_sdtpData;
};

class CSNCPowerOnOffStub : public CHBStubBase {
public:
    CSNCPowerOnOffStub();
    virtual ~CSNCPowerOnOffStub();
};

class CSNCNavStatusControlStub : public CHBStubBase {
public:
    CSNCNavStatusControlStub();
    virtual ~CSNCNavStatusControlStub();

    int m_108;
    CNavVersionInfo m_navVersionInfo;
    CNavSpeechLanguages m_navSpeechLanguages1;
    CNavSpeechLanguages m_navSpeechLanguages2;
    CNavCharacterSets m_navCharacterSets;
    CNavMetricSystems m_navMetricSystems;
    SNavVersion m_sNavVersion;
    CNavDateTime m_navDateTime;
    int m_296[4];
    SNavMdbUpdateInfo m_sNavMdbUpdateInfo;
};

class CSNCNavSpeechOutputStub : public CHBStubBase {
public:
    CSNCNavSpeechOutputStub();
    virtual ~CSNCNavSpeechOutputStub();

    CNavSpeechLanguages m_navSpeechLanguages;
    int m_156;
    CSNCNavSpeechOutputAttribute2 m_sncNavSpeechOutputAttribute2;
};

class CSNCNavRouteStub : public CHBStubBase {
public:
    CSNCNavRouteStub();
    virtual ~CSNCNavRouteStub();

    SNavTripDestination m_sNavTripDestination;
    SNavTripInfo m_sNavTripInfo;
};

class CSNCNavPositioningStub : public CHBStubBase {
public:
    CSNCNavPositioningStub();
    virtual ~CSNCNavPositioningStub();

    SNavGpsPosition m_sNavGpsPosition;
    CNavDataBuffer m_navDataBuffer;
    SNavGpsAccuracy m_sNavGpsAccuracy;
    SNavLocRawdata m_sNavLocRawdata;
    SNavPositionAttributes m_sNavPositionAttributes;
    SNavCarDisplayPosition m_sNavCarDisplayPosition;
};

class CSNCNavLocationInputStub : public CHBStubBase {
public:
    CSNCNavLocationInputStub();
    virtual ~CSNCNavLocationInputStub();

    int m_108;
    SValueListStatus m_sValueListStatus;
};

class CSNCNavMapRouteDisplayStub : public CHBStubBase {
public:
    CSNCNavMapRouteDisplayStub();
    virtual ~CSNCNavMapRouteDisplayStub();

    CNavDataBuffer m_navDataBuffer;
};

class CSNCNavMapStub : public CHBStubBase {
public:
    CSNCNavMapStub();
    virtual ~CSNCNavMapStub();

    CMostPayload m_mostPayload;
    CSNCNavMapAttribute2 m_sncNavMapAttribute2;
};

class CSNCNavTrailMgtStub : public CHBStubBase {
public:
    CSNCNavTrailMgtStub();
    virtual ~CSNCNavTrailMgtStub();
};

class CSNCWPNavigationStub : public CHBStubBase {
public:
    CSNCWPNavigationStub();
    virtual ~CSNCWPNavigationStub();

    SWPTrackpointGuidance m_swpTrackpointGuidance;
    CSNCWPNavigationAttribute2 m_sncwpNavigationAttribute2;
    CNavTripStart m_navTripStart;
    CSNCWPNavigationAttribute4 m_sncwpNavigationAttribute4;
    CSNCWPNavigationAttribute5 m_sncwpNavigationAttribute5;
    SWPDistance m_swpDistance1;
    SWPDistance m_swpDistance2;
    SWPDirection m_swpDirection;
    SWPWaypointInfo m_swpWaypointInfo1;
    SWPWaypointInfo m_swpWaypointInfo2;
    CWaypointImport m_waypointImport1;
    CWaypointImport m_waypointImport2;
};

class CMapScrollClientBase : public CHBStubBase {
public:
    CMapScrollClientBase();
    virtual ~CMapScrollClientBase();
};

class CMapPresenterBase : public CHBStubBase {
public:
    CMapPresenterBase();
    virtual ~CMapPresenterBase();

    int m_108[4];
    CChannelList m_channelList1;
    ScreenViewPortList m_screenViewPortList;
    CDmsOrder m_dmsOrder1;
    CDmsOrder m_dmsOrder2;
    int m_200;
    CScaleList m_scaleList;
    VisiblePOIList m_visiblePOIList;
    CChannelList m_channelList2;
    int m_304[2];
    CSelectedSegments m_selectedSegments;
    InfoEntry m_infoEntry;
    CRouteList m_routeList;
    CMapView m_mapView;
};

class CSPHTmcEngineeringStub : public CHBStubBase {
public:
    CSPHTmcEngineeringStub();
    virtual ~CSPHTmcEngineeringStub();
};

class CSPHTmcOnRouteStub : public CHBStubBase {
public:
    CSPHTmcOnRouteStub();
    virtual ~CSPHTmcOnRouteStub();

    CTmcEventDetailsList m_tmcEventDetailsList1;
    CTmcEventDetailsList m_tmcEventDetailsList2;
};

class CMapPresCtrlHelperStub : public CHBStubBase {
public:
    CMapPresCtrlHelperStub();
    virtual ~CMapPresCtrlHelperStub();
};

class CTmcWndReplyBase : public CHBStubBase {
public:
    CTmcWndReplyBase();
    virtual ~CTmcWndReplyBase();
};

#endif
