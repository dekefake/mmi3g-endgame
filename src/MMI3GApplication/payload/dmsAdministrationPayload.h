#ifndef DMSADMINISTRATIONPAYLOAD_H
#define DMSADMINISTRATIONPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBResult.h"
#include "CHBString.h"
#include "EDmsAdministrationValue8.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SDmsAdministrationData2.h"

enum EDmsAdministrationValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue1 &value);

struct SDmsAdministrationData1 {
    EDmsAdministrationValue1 m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsAdministrationData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDmsAdministrationData1 &value);

enum EDmsAdministrationValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue2 &value);

enum EDmsAdministrationValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue3 &value);

enum EDmsAdministrationValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue4 &value);

struct CHBDmsAdministrationResponse {
    EDmsAdministrationValue4 m_0;
    EDmsAdministrationValue4 m_4;
    CHBString m_8;
    int m_12;
    CHBResult m_16;
    CHBString m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsAdministrationResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsAdministrationResponse &value);

enum EDmsAdministrationValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue5 &value);

enum EDmsAdministrationValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue6 &value);

enum EDmsAdministrationValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue7 &value);

struct CHBDmsAdministrationRequest {
    CHBString m_0;
    EDmsAdministrationValue5 m_4;
    int m_8;
    EDmsAdministrationValue6 m_12;
    EDmsAdministrationValue7 m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    EMOSTServiceBrokerValue1 m_32;
    CHBString m_36;
    int m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsAdministrationRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsAdministrationRequest &value);

#endif
