#ifndef DMSSOURCEPAYLOAD_H
#define DMSSOURCEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBResult.h"
#include "CHBString.h"
#include "CNavAdditionalData.h"
#include "CNavManeuverList.h"
#include "CNavPoint.h"
#include "CNavRoute.h"
#include "CNavSegmentId.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SDmsAdministrationData2.h"
#include "SNavData4.h"
#include "SNavData5.h"

struct CHBDmsSourceResponse {
    SDmsAdministrationData2 m_0;
    CHBResult m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSourceResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSourceResponse &value);

enum EDmsSourceValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue1 &value);

enum EDmsSourceValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue2 &value);

struct CHBVariant {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBVariant &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBVariant &value);

struct SDmsSourceData1 {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBVariant m_12;
    unsigned m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsSourceData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDmsSourceData1 &value);

struct SDmsSourceData2 {
    int m_0;
    CNavRoute m_4;
    EMOSTServiceBrokerValue1 m_140;
    CHBString m_144;
    SNavData5 m_148;
    unsigned m_196;
    unsigned m_200;
    CNavSegmentId m_204;
    SNavData4 m_220;
    SNavData4 m_228;
    SNavData4 m_236;
    EMOSTServiceBrokerValue1 m_244;
    EMOSTServiceBrokerValue1 m_248;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsSourceData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDmsSourceData2 &value);

enum EDmsSourceValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue3 &value);

enum EDmsSourceValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue4 &value);

struct SDmsSourceData3 {
    int m_0;
    EMOSTServiceBrokerValue1 m_4;
    CHBString m_8;
    EDmsSourceValue4 m_12;
    CNavManeuverList m_16;
    CNavPoint m_40;
    CNavAdditionalData m_48;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsSourceData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDmsSourceData3 &value);

struct CNavConfiguration {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
    EMOSTServiceBrokerValue1 m_36;
    EMOSTServiceBrokerValue1 m_40;
    EMOSTServiceBrokerValue1 m_44;
    EMOSTServiceBrokerValue1 m_48;
    EMOSTServiceBrokerValue1 m_52;
    EMOSTServiceBrokerValue1 m_56;
    EMOSTServiceBrokerValue1 m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavConfiguration &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavConfiguration &value);

#endif
