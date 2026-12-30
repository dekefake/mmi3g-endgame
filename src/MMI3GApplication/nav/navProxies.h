#ifndef NAVPROXIES_H
#define NAVPROXIES_H

#pragma interface
#include "../object/CChannelList.h"
#include "../object/CConfiguredViewList.h"
#include "../object/CDmsOrder.h"
#include "../object/CGMapManeuverViews.h"
#include "../object/CGMapObjectInfo.h"
#include "../object/CGMapRouteStates.h"
#include "../object/CGNavRouteInfoVector.h"
#include "../object/CGSegmentId.h"
#include "CHBProxyBase.h"
#include "../object/CHBMprcEvent.h"
#include "../object/CHBNetBlockDeviceInfoRequest.h"
#include "../object/CHBSqlStringList.h"
#include "CHBString.h"
#include "../object/CHBUnacknowledgedMessage.h"
#include "../object/CHBUnansweredMessage.h"
#include "../object/CMapTypeZoomList.h"
#include "../object/CMapViewerFlags.h"
#include "CHBMemoryStream.h"
#include "../object/CNavCharacterSets.h"
#include "../object/CNavDataBuffer.h"
#include "../object/CNavDateTime.h"
#include "../object/CNavGeoPos.h"
#include "../object/CNavLocation.h"
#include "../object/CNavMetricSystems.h"
#include "../object/CNavRoute.h"
#include "../object/CNavSpeakers.h"
#include "../object/CNavSpeechLanguage.h"
#include "../object/CNavSpeechLanguages.h"
#include "../object/CNavTripDefinition.h"
#include "../object/CNavTripStart.h"
#include "../object/CNavTripStarts.h"
#include "../object/CNavVersionInfo.h"
#include "../object/CPOIFilter.h"
#include "../object/CSNCNavMapAttribute2.h"
#include "../object/CSNCNavSpeechOutputAttribute2.h"
#include "../object/CSNCSDTPAttribute1.h"
#include "../object/CSNCWPNavigationAttribute2.h"
#include "../object/CSNCWPNavigationAttribute4.h"
#include "../object/CSNCWPNavigationAttribute5.h"
#include "../object/CScaleList.h"
#include "../object/CSdtpData.h"
#include "../object/CTmcEventDetailsList.h"
#include "../object/CTmcIdList.h"
#include "../object/CTmcLocationTableList.h"
#include "../object/CTmcMessageStateList.h"
#include "../object/CWaypointImport.h"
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
#include "../object/T.h"

class CGMapWindowManagerProxy : public CHBProxyBase {
public:
    CGMapWindowManagerProxy();
    virtual ~CGMapWindowManagerProxy();
};

class CMostHandle {
public:
    CMostHandle();
    ~CMostHandle();

    int m_0[3];
};

class CSNCNavStatusControlProxy : public CHBProxyBase {
public:
    CSNCNavStatusControlProxy();
    virtual ~CSNCNavStatusControlProxy();

    int m_100;
    CNavVersionInfo m_navVersionInfo;
    CNavSpeechLanguages m_navSpeechLanguages1;
    CNavSpeechLanguages m_navSpeechLanguages2;
    CNavCharacterSets m_navCharacterSets;
    CNavMetricSystems m_navMetricSystems;
    SNavVersion m_sNavVersion;
    CNavDateTime m_navDateTime;
    int m_288[4];
    SNavMdbUpdateInfo m_sNavMdbUpdateInfo;
    CMostHandle m_mostHandle;
    int m_428;
    CNavSpeechLanguage m_navSpeechLanguage;
    int m_440;
    CNavDataBuffer m_navDataBuffer1;
    CHBString m_string;
    int m_484[3];
    CNavDataBuffer m_navDataBuffer2;
};

class CSNCNavSpeechOutputProxy : public CHBProxyBase {
public:
    CSNCNavSpeechOutputProxy();
    virtual ~CSNCNavSpeechOutputProxy();

    CNavSpeechLanguages m_navSpeechLanguages;
    int m_148;
    CSNCNavSpeechOutputAttribute2 m_sncNavSpeechOutputAttribute2;
    CNavSpeechLanguage m_navSpeechLanguage;
    int m_220;
    CMostHandle m_mostHandle;
    CNavSpeakers m_navSpeakers;
};

class CSNCNavRouteAttribute7 {
public:
    CSNCNavRouteAttribute7();
    ~CSNCNavRouteAttribute7();

    int m_0[9];
};

class CNavTripOrder {
public:
    CNavTripOrder();
    ~CNavTripOrder();

    int m_0[11];
};

class CSNCNavRouteProxy : public CHBProxyBase {
public:
    CSNCNavRouteProxy();
    virtual ~CSNCNavRouteProxy();

    SNavTripDestination m_sNavTripDestination;
    SNavTripInfo m_sNavTripInfo;
    CMostHandle m_mostHandle;
    int m_276;
    CNavTripDefinition m_navTripDefinition;
    CNavTripStart m_navTripStart;
    int m_2540;
    CHBMemoryStream m_mostPayload1;
    CSNCNavRouteAttribute7 m_sncNavRouteAttribute7;
    CNavTripOrder m_navTripOrder;
    CHBMemoryStream m_mostPayload2;
    int m_2672[2];
    CHBString m_string;
    CHBMemoryStream m_mostPayload3;
    CGSegmentId m_segmentId;
};

class SNavVehiclePosition {
public:
    SNavVehiclePosition();
    ~SNavVehiclePosition();

    int m_0[4];
};

class CSNCNavPositioningProxy : public CHBProxyBase {
public:
    CSNCNavPositioningProxy();
    virtual ~CSNCNavPositioningProxy();

    SNavGpsPosition m_sNavGpsPosition;
    CNavDataBuffer m_navDataBuffer;
    SNavGpsAccuracy m_sNavGpsAccuracy;
    SNavLocRawdata m_sNavLocRawdata;
    SNavPositionAttributes m_sNavPositionAttributes;
    SNavCarDisplayPosition m_sNavCarDisplayPosition;
    SNavVehiclePosition m_sNavVehiclePosition;
    CMostHandle m_mostHandle;
    CNavTripStart m_navTripStart;
    int m_488[3];
    CHBMemoryStream m_mostPayload;
};

class CLISelectionCriteria {
public:
    CLISelectionCriteria();
    ~CLISelectionCriteria();

    int m_0[8];
};

class CSNCNavLocationInputProxy : public CHBProxyBase {
public:
    CSNCNavLocationInputProxy();
    virtual ~CSNCNavLocationInputProxy();

    int m_100;
    SValueListStatus m_sValueListStatus;
    CMostHandle m_mostHandle;
    CHBString m_string1;
    CLISelectionCriteria m_liSelectionCriteria;
    CNavTripStart m_navTripStart1;
    int m_364[3];
    CHBSqlStringList m_sqlStringList1;
    CChannelList m_channelList1;
    CHBString m_string2;
    CHBString m_string3;
    int m_416;
    CNavTripStart m_navTripStart2;
    int m_476;
    CNavTripStart m_navTripStart3;
    CChannelList m_channelList2;
    int m_552[5];
    CNavTripStarts m_navTripStarts;
    int m_676[3];
    CHBString m_string4;
    CHBSqlStringList m_sqlStringList2;
    CHBSqlStringList m_sqlStringList3;
};

class CSNCNavMapRouteDisplayProxy : public CHBProxyBase {
public:
    CSNCNavMapRouteDisplayProxy();
    virtual ~CSNCNavMapRouteDisplayProxy();

    CNavDataBuffer m_navDataBuffer1;
    int m_136[6];
    CMostHandle m_mostHandle;
    CNavDataBuffer m_navDataBuffer2;
};

class CSNCNavMapProxy : public CHBProxyBase {
public:
    CSNCNavMapProxy();
    virtual ~CSNCNavMapProxy();

    CHBMemoryStream m_mostPayload1;
    CSNCNavMapAttribute2 m_sncNavMapAttribute2;
    CMostHandle m_mostHandle;
    int m_188[4];
    CHBMemoryStream m_mostPayload2;
};

class CSNCNavTrailMgtProxy : public CHBProxyBase {
public:
    CSNCNavTrailMgtProxy();
    virtual ~CSNCNavTrailMgtProxy();

    int m_100[6];
    CMostHandle m_mostHandle;
    int m_136;
    CGSegmentId m_segmentId;
};

class CNavTrackpointList {
public:
    CNavTrackpointList();
    ~CNavTrackpointList();

    int m_0[277];
};

class CNavTrackpoint {
public:
    CNavTrackpoint();
    ~CNavTrackpoint();

    int m_0[8];
};

class CSNCWPNavigationProxy : public CHBProxyBase {
public:
    CSNCWPNavigationProxy();
    virtual ~CSNCWPNavigationProxy();

    SWPTrackpointGuidance m_swpTrackpointGuidance;
    CSNCWPNavigationAttribute2 m_sncwpNavigationAttribute2;
    CNavTripStart m_navTripStart1;
    CSNCWPNavigationAttribute4 m_sncwpNavigationAttribute4;
    CSNCWPNavigationAttribute5 m_sncwpNavigationAttribute5;
    SWPDistance m_swpDistance1;
    SWPDistance m_swpDistance2;
    SWPDirection m_swpDirection;
    SWPWaypointInfo m_swpWaypointInfo1;
    SWPWaypointInfo m_swpWaypointInfo2;
    CWaypointImport m_waypointImport1;
    CWaypointImport m_waypointImport2;
    int m_328[37];
    CMostHandle m_mostHandle;
    int m_488;
    CNavTrackpointList m_navTrackpointList1;
    CNavTripStart m_navTripStart2;
    int m_1656[7];
    CNavTrackpointList m_navTrackpointList2;
    int m_2792;
    CNavTrackpoint m_navTrackpoint;
    CWaypointImport m_waypointImport3;
};

class CTmcMessageList {
public:
    CTmcMessageList();
    ~CTmcMessageList();

    int m_0[41];
};

class CTmcSourceSelections {
public:
    CTmcSourceSelections();
    ~CTmcSourceSelections();

    int m_0;
};

class CSGTMCProxy : public CHBProxyBase {
public:
    CSGTMCProxy();
    virtual ~CSGTMCProxy();

    int m_100;
    CTmcMessageStateList m_tmcMessageStateList;
    CHBString m_string;
    int m_140;
    CTmcLocationTableList m_tmcLocationTableList;
    CTmcMessageList m_tmcMessageList;
    CTmcSourceSelections m_tmcSourceSelections;
};

class CMapInfoList {
public:
    CMapInfoList();
    ~CMapInfoList();

    int m_0[46];
};

class CSGMapAppProxy : public CHBProxyBase {
public:
    CSGMapAppProxy();
    virtual ~CSGMapAppProxy();

    int m_100[4];
    CConfiguredViewList m_configuredViewList;
    LocationList m_locationList;
    CDmsOrder m_dmsOrder1;
    CDmsOrder m_dmsOrder2;
    int m_196[3];
    CNavGeoPos m_navGeoPos;
    int m_216[2];
    CScaleList m_scaleList;
    int m_272;
    CPOIFilter m_oiFilter;
    CGMapObjectInfo m_mapObjectInfo;
    CMapTypeZoomList m_mapTypeZoomList1;
    CMapTypeZoomList m_mapTypeZoomList2;
    int m_508;
    CGMapManeuverViews m_mapManeuverViews;
    CGMapRouteStates m_mapRouteStates;
    CMapViewerFlags m_mapViewerFlags;
    CNavLocation m_navLocation1;
    CNavLocation m_navLocation2;
    CMapInfoList m_mapInfoList;
    CTmcIdList m_tmcIdList;
};

class CGNavMetaDataVector {
public:
    CGNavMetaDataVector();
    ~CGNavMetaDataVector();

    int m_0[15];
};

class CGNavRouteDataVector {
public:
    CGNavRouteDataVector();
    ~CGNavRouteDataVector();

    int m_0[66];
};

class CSGNavRouteMemoryProxy : public CHBProxyBase {
public:
    CSGNavRouteMemoryProxy();
    virtual ~CSGNavRouteMemoryProxy();

    int m_100[3];
    CGNavRouteInfoVector m_navRouteInfoVector;
    CHBMemoryStream m_mostPayload;
    int m_288;
    CGNavMetaDataVector m_navMetaDataVector;
    CNavRoute m_navRoute;
    int m_488;
    CHBString m_string;
    int m_496[8];
    CGNavRouteDataVector m_navRouteDataVector;
};

class CSGSNavProxy : public CHBProxyBase {
public:
    CSGSNavProxy();
    virtual ~CSGSNavProxy();

    int m_100[6];
    CNavLocation m_navLocation;
    int m_156[24];
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
    int m_284;
    CHBString m_string1;
    CHBString m_string2;
    int m_296[2];
    CHBString m_string3;
    CHBString m_string4;
    int m_312;
    CHBString m_string5;
    int m_320;
    CHBString m_string6;
};

class CSGMostSubsystemProxy : public CHBProxyBase {
public:
    CSGMostSubsystemProxy();
    virtual ~CSGMostSubsystemProxy();
};

class CHBNetBlockInformationProxy : public CHBProxyBase {
public:
    CHBNetBlockInformationProxy();
    virtual ~CHBNetBlockInformationProxy();

    int m_100[2];
    CHBNetBlockDeviceInfoRequest m_netBlockDeviceInfoRequest;
    CHBMprcEvent m_mprcEvent;
    CHBMemoryStream m_mostPayload;
};

class CHBMostErrorCounters {
public:
    CHBMostErrorCounters();
    ~CHBMostErrorCounters();

    int m_0;
};

class CHBMOSTDiagnosticsProxy : public CHBProxyBase {
public:
    CHBMOSTDiagnosticsProxy();
    virtual ~CHBMOSTDiagnosticsProxy();

    int m_100[5];
    CHBUnacknowledgedMessage m_unacknowledgedMessage;
    CHBUnansweredMessage m_unansweredMessage;
    CHBMostErrorCounters m_mostErrorCounters;
};

class CSGNetworkMasterDiagnosticsClientProxy : public CHBProxyBase {
public:
    CSGNetworkMasterDiagnosticsClientProxy();
    virtual ~CSGNetworkMasterDiagnosticsClientProxy();
};

class CSNavOnOffShutDownServiceProxy : public CHBProxyBase {
public:
    CSNavOnOffShutDownServiceProxy();
    virtual ~CSNavOnOffShutDownServiceProxy();
};

class CSNCSDTPProxy : public CHBProxyBase {
public:
    CSNCSDTPProxy();
    virtual ~CSNCSDTPProxy();

    int m_100;
    CSNCSDTPAttribute1 m_sncsdtpAttribute1;
    CSdtpData m_sdtpData;
    int m_152[5];
    CChannelList m_channelList;
};

class CSNCPowerOnOffProxy : public CHBProxyBase {
public:
    CSNCPowerOnOffProxy();
    virtual ~CSNCPowerOnOffProxy();
};

class CSPHMapEngineeringProxy : public CHBProxyBase {
public:
    CSPHMapEngineeringProxy();
    virtual ~CSPHMapEngineeringProxy();
};

class CSPHTmcEngineeringProxy : public CHBProxyBase {
public:
    CSPHTmcEngineeringProxy();
    virtual ~CSPHTmcEngineeringProxy();
};

class CSPHTmcOnRouteProxy : public CHBProxyBase {
public:
    CSPHTmcOnRouteProxy();
    virtual ~CSPHTmcOnRouteProxy();

    CTmcEventDetailsList m_tmcEventDetailsList1;
    CTmcEventDetailsList m_tmcEventDetailsList2;
    int m_492[3];
    T m_t;
};

class CMapPresCtrlHelperProxy : public CHBProxyBase {
public:
    CMapPresCtrlHelperProxy();
    virtual ~CMapPresCtrlHelperProxy();

    int m_100[4];
    CMapInfoList m_mapInfoList;
    CTmcIdList m_tmcIdList;
};

class CSGNetworkMasterDiagnosticsProxy : public CHBProxyBase {
public:
    CSGNetworkMasterDiagnosticsProxy();
    virtual ~CSGNetworkMasterDiagnosticsProxy();
};

#endif
