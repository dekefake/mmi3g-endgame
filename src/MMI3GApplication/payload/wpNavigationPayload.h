#ifndef WPNAVIGATIONPAYLOAD_H
#define WPNAVIGATIONPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CNavLinkName.h"
#include "CNavSelectionCriteria.h"
#include "CNavTrackpoint.h"
#include "CNavTrackpointList.h"
#include "CProxyHandle.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ENavTrailMgtValue3.h"
#include "SMapviewerData1.h"
#include "SNavTrailMgtData1.h"
#include "SNavTrailMgtData2.h"
#include "SNavTrailMgtData3.h"
#include "SNavTrailMgtData4.h"
#include "SNavTrailMgtData5.h"
#include "SNavTrailMgtData6.h"
#include "SNavTrailMgtData7.h"
#include "SNavTrailMgtData8.h"

enum EWPNavigationValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWPNavigationValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWPNavigationValue1 &value);

struct CWPNavigationState {
    SNavTrailMgtData1 m_0;
    SNavTrailMgtData2 m_12;
    CNavSelectionCriteria m_20;
    SNavTrailMgtData3 m_76;
    SNavTrailMgtData4 m_92;
    SNavTrailMgtData5 m_108;
    SNavTrailMgtData5 m_120;
    SNavTrailMgtData6 m_132;
    SNavTrailMgtData7 m_136;
    SNavTrailMgtData7 m_172;
    SNavTrailMgtData8 m_208;
    SNavTrailMgtData8 m_218;
    CProxyHandle m_228;
    bool m_240;
    CNavTrackpointList m_244;
    CNavSelectionCriteria m_1352;
    int m_1408;
    ENavTrailMgtValue3 m_1412;
    int m_1416;
    int m_1420;
    bool m_1424;
    unsigned short m_1426;
    unsigned short m_1428;
    unsigned short m_1430;
    EWPNavigationValue1 m_1432;
    CNavTrackpointList m_1436;
    unsigned short m_2544;
    CNavLinkName m_2548;
    SNavTrailMgtData8 m_2580;
    SMapviewerData1 m_2590;
    SMapviewerData1 m_2592;
    SMapviewerData1 m_2594;
    SMapviewerData1 m_2596;
    unsigned short m_2598;
    EMOSTServiceBrokerValue1 m_2600;
    EMOSTServiceBrokerValue1 m_2604;
    EMOSTServiceBrokerValue1 m_2608;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CWPNavigationState &value);
CHBInputStream &operator>>(CHBInputStream &stream, CWPNavigationState &value);

enum EWPNavigationValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWPNavigationValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWPNavigationValue2 &value);

struct CSNCWPNavigationRequest {
    CProxyHandle m_0;
    int m_12;
    int m_16;
    unsigned short m_20;
    CNavTrackpoint m_24;
    CNavTrackpoint m_192;
    ENavTrailMgtValue3 m_360;
    int m_364;
    int m_368;
    int m_372;
    unsigned short m_376;
    EWPNavigationValue2 m_380;
    unsigned short m_384;
    int m_388;
    CNavSelectionCriteria m_392;
    unsigned short m_448;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCWPNavigationRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCWPNavigationRequest &value);

#endif
