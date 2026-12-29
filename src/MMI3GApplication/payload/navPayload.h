#ifndef NAVPAYLOAD_H
#define NAVPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CGMap2DLocation.h"
#include "CGMap2DRect.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "CNavDeviationInfo.h"
#include "CNavGpsTime.h"
#include "CNavLanguageCode.h"
#include "CNavLanguageList.h"
#include "CNavLinkName.h"
#include "CNavLocationDetails.h"
#include "CNavMetricSystemList.h"
#include "CNavPoint.h"
#include "CNavRoute.h"
#include "CNavSegmentId.h"
#include "CNavSelectionCriteria.h"
#include "CNavSignPostList.h"
#include "CNavSpeakerList.h"
#include "CNavTrackpoint.h"
#include "CNavTrackpointList.h"
#include "CNavTripSegment.h"
#include "CNaviContainer.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMapViewModeA.h"
#include "EMapViewModeF.h"
#include "ENavValue2.h"
#include "ENavValue3.h"
#include "SMapviewerData2.h"
#include "SNavData31.h"
#include "SNavData4.h"
#include "SNavData46.h"
#include "SNavData5.h"

enum CHBTerminateReason {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBTerminateReason &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBTerminateReason &value);

struct CNavCountry {
    short m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavCountry &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavCountry &value);

struct CNavTextInfo {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavTextInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavTextInfo &value);

struct CNavVoiceList {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavVoiceList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavVoiceList &value);

enum ENavDemoMode {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDemoMode &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDemoMode &value);

enum ENavGuidanceStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavGuidanceStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavGuidanceStatus &value);

enum ENavResult {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavResult &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavResult &value);

enum ENavTraceStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTraceStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTraceStatus &value);

enum ENavMediumStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavMediumStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavMediumStatus &value);

struct CNavDistanceInfo {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavDistanceInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavDistanceInfo &value);

struct SNavData2 {
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData2 &value);

enum ENavValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue1 &value);

struct SNavData3 {
    bool m_0;
    CHBString m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData3 &value);

struct CNavPosition {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavPosition &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavPosition &value);

struct CNavMapState {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavMapState &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavMapState &value);

struct CNavMessageInfo {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavMessageInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavMessageInfo &value);

struct CNavZoomInfo {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavZoomInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavZoomInfo &value);

struct CNavTimeInfo {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavTimeInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavTimeInfo &value);

struct CNavVersionInfo {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavVersionInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavVersionInfo &value);

enum ENavTrailMode {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailMode &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailMode &value);

enum ENavTrailStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailStatus &value);

enum ENavPositionStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPositionStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavPositionStatus &value);

enum ENavPayloadModeB {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPayloadModeB &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavPayloadModeB &value);

enum ENavPayloadModeC {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPayloadModeC &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavPayloadModeC &value);

enum ENavDataFormat {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDataFormat &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDataFormat &value);

enum ENavRouteStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavRouteStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavRouteStatus &value);

enum ENavStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavStatus &value);

enum ENavStreamStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavStreamStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavStreamStatus &value);

enum ENavTransformMode {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTransformMode &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTransformMode &value);

enum ENavQueryType {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavQueryType &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavQueryType &value);

enum ENavTripMode {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTripMode &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTripMode &value);

enum ENavRequestModeG {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavRequestModeG &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavRequestModeG &value);

enum ENavListOrder {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavListOrder &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavListOrder &value);

enum ENavRouteFilter {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavRouteFilter &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavRouteFilter &value);

enum ENavPayloadModeE {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPayloadModeE &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavPayloadModeE &value);

struct CNavHouseNumberRange {
    CHBString m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavHouseNumberRange &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavHouseNumberRange &value);

struct CGNavRouteMemoryContainer {
    int m_0;
    CNavRoute m_4;
    EMOSTServiceBrokerValue1 m_140;
    CHBString m_144;
    SNavData5 m_148;
    unsigned m_196;
    unsigned m_200;
    CNavSegmentId m_204;
    int m_220;
    SNavData4 m_224;
    SNavData4 m_232;
    SNavData4 m_240;
    EMOSTServiceBrokerValue1 m_248;
    EMOSTServiceBrokerValue1 m_252;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGNavRouteMemoryContainer &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGNavRouteMemoryContainer &value);

enum ENavValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue4 &value);

enum EMapViewModeC {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeC &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeC &value);

enum EMapViewModeG {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeG &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeG &value);

enum EMapViewModeK {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeK &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeK &value);

enum EMapViewModeE {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeE &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeE &value);

enum EMapViewModeB {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeB &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeB &value);

enum ENavValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue5 &value);

enum ENavValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue6 &value);

enum ENavValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue7 &value);

enum EMapViewModeI {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeI &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeI &value);

enum EMapViewModeH {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeH &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeH &value);

enum EMapViewModeD {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeD &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeD &value);

enum EMapViewModeJ {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeJ &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeJ &value);

struct SNavData23 {
    int m_0;
    int m_4;
    CHBByteBuffer m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData23 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData23 &value);

struct SNavPayloadAreaN {
    int m_0;
    CGMap2DLocation m_4;
    CGMap2DLocation m_36;
    CGMap2DLocation m_68;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPayloadAreaN &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavPayloadAreaN &value);

struct CNavPoiInfo {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavPoiInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavPoiInfo &value);

struct CNavArrivalInfo {
    unsigned short m_0;
    int m_4;
    unsigned short m_8;
    int m_12;
    bool m_16;
    bool m_17;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavArrivalInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavArrivalInfo &value);

struct SNavData24 {
    int m_0;
    int m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData24 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData24 &value);

struct SNavData25 {
    CHBString m_0;
    unsigned m_4;
    unsigned m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    unsigned m_28;
    EMOSTServiceBrokerValue1 m_32;
    CNavPoint m_36;
    CHBString m_44;
    CHBString m_48;
    EMOSTServiceBrokerValue1 m_52;
    CHBString m_56;
    CHBString m_60;
    int m_64;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData25 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData25 &value);

struct SNavData29 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData29 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData29 &value);

struct SNavData32 {
    int m_data[18];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData32 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData32 &value);

struct SNavData30 {
    SNavData32 m_0;
    SNavData32 m_72;
    int m_144;
    SNavData29 m_148;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData30 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData30 &value);

enum ENavValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue8 &value);

struct SNavData33 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData33 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData33 &value);

struct SNavData34 {
    CHBString m_0;
    unsigned m_4;
    unsigned m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    CHBString m_32;
    unsigned m_36;
    EMOSTServiceBrokerValue1 m_40;
    int m_44;
    EMOSTServiceBrokerValue1 m_48;
    CHBString m_52;
    CHBString m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData34 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData34 &value);

struct SNavData35 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData35 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData35 &value);

enum ENavValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue9 &value);

struct SNavData36 {
    CNaviContainer m_0;
    SNavData35 m_104;
    ENavValue9 m_112;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData36 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData36 &value);

enum ENavValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue10 &value);

enum ENavValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue11 &value);

struct SNavData37 {
    ENavValue10 m_0;
    ENavValue11 m_4;
    CHBString m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData37 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData37 &value);

enum ENavValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue12 &value);

struct SNavData38 {
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData38 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData38 &value);

struct SNavData39 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData39 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData39 &value);

struct SNavData40 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData40 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData40 &value);

enum ENavValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue13 &value);

enum ENavValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue14 &value);

enum ENavValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue15 &value);

enum ENavValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue16 &value);

enum ENavValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue17 &value);

enum ENavValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue18 &value);

enum ENavValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue19 &value);

enum ENavValue20 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue20 &value);

enum ENavValue21 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue21 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue21 &value);

enum ENavValue22 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue22 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue22 &value);

struct CNavRequestLocation {
    int m_data[92];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavRequestLocation &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavRequestLocation &value);

struct SNavData41 {
    CNavRequestLocation m_0;
    CNavRequestLocation m_368;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData41 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData41 &value);

struct SNavData42 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData42 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData42 &value);

struct SNavData43 {
    CGMap2DRect m_0;
    CGMap2DRect m_16;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData43 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData43 &value);

class CNavTripRoute {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3247c");

private:
    int m_data;
};

CHBInputStream &operator>>(CHBInputStream &stream, CNavTripRoute &value);

class SNavData45 {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e34944");

private:
    int m_data;
};

CHBInputStream &operator>>(CHBInputStream &stream, SNavData45 &value);

class SNavData49 {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3cfb8");

private:
    int m_data;
};

CHBInputStream &operator>>(CHBInputStream &stream, SNavData49 &value);

enum ENavValue23 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue23 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue23 &value);

enum ENavValue24 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue24 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue24 &value);

enum ENavValue25 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue25 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue25 &value);

enum ENavValue26 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue26 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue26 &value);

enum ENavValue27 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue27 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue27 &value);

struct SNavData50 {
    CHBString m_0;
    int m_4;
    int m_8;
    ENavValue23 m_12;
    ENavValue24 m_16;
    int m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData50 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData50 &value);

struct SNavData51 {
    CHBString m_0;
    int m_4;
    int m_8;
    ENavValue25 m_12;
    ENavValue26 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData51 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData51 &value);

struct SNavData52 {
    int m_0;
    ENavValue27 m_4;
    CHBString m_8;
    SMapviewerData2 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData52 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData52 &value);

#endif
