#ifndef VCARDPAYLOAD_H
#define VCARDPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EVCardValue8.h"

enum EVCardValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue1 &value);

enum EVCardValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue2 &value);

struct CSGVCardResponse {
    EVCardValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EVCardValue2 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EVCardValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVCardResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGVCardResponse &value);

enum EVCardValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue3 &value);

enum EVCardValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue4 &value);

enum EVCardValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue5 &value);

enum EVCardValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue6 &value);

enum EVCardValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue7 &value);

enum EVCardValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue9 &value);

enum EVCardValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue10 &value);

enum EVCardValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue11 &value);

enum EVCardValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue12 &value);

enum EVCardValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue13 &value);

enum EVCardValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue14 &value);

enum EVCardValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue15 &value);

enum EVCardValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue16 &value);

enum EVCardValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue17 &value);

enum EVCardValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue18 &value);

enum EVCardValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue19 &value);

struct CSPVCardResponse {
    EMOSTServiceBrokerValue1 m_0;
    EVCardValue19 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPVCardResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPVCardResponse &value);

#endif
