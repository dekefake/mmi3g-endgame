#ifndef NAVTRAILMGTPAYLOAD_H
#define NAVTRAILMGTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CNavContainer.h"
#include "CNavLocation.h"
#include "CNavTrackpoint.h"
#include "CProxyHandle.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ENavTrailMgtValue3.h"
#include "SNavTrailMgtData1.h"
#include "SNavTrailMgtData2.h"
#include "SNavTrailMgtData3.h"
#include "SNavTrailMgtData4.h"
#include "SNavTrailMgtData5.h"
#include "SNavTrailMgtData6.h"
#include "SNavTrailMgtData7.h"
#include "SNavTrailMgtData8.h"

struct CTrailResult {
    CProxyHandle m_0;
    int m_12;
    CNavLocation m_16;
    EMOSTServiceBrokerValue1 m_36;
    EMOSTServiceBrokerValue1 m_40;
    EMOSTServiceBrokerValue1 m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTrailResult &value);
CHBInputStream &operator>>(CHBInputStream &stream, CTrailResult &value);

enum ENavTrailMgtValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailMgtValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailMgtValue1 &value);

enum ENavTrailMgtValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailMgtValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailMgtValue2 &value);

struct CSNCNavTrailMgtRequest {
    CProxyHandle m_0;
    ENavTrailMgtValue1 m_12;
    int m_16;
    int m_20;
    unsigned short m_24;
    CNavTrackpoint m_28;
    CNavContainer m_196;
    CNavLocation m_204;
    ENavTrailMgtValue2 m_224;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavTrailMgtRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavTrailMgtRequest &value);

#endif
