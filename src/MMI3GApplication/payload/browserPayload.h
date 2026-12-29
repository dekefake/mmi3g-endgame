#ifndef BROWSERPAYLOAD_H
#define BROWSERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EBrowserValue1.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SBrowserData2.h"

enum EBrowserValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue2 &value);

enum EBrowserValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue3 &value);

enum EBrowserValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue4 &value);

enum EBrowserValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue5 &value);

enum EBrowserValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue6 &value);

enum EBrowserValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue7 &value);

enum EBrowserValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue8 &value);

struct CSPHBrowserRequest {
    EBrowserValue2 m_0;
    CHBString m_4;
    int m_8;
    EBrowserValue8 m_12;
    EMOSTServiceBrokerValue1 m_16;
    CHBString m_20;
    CHBString m_24;
    EMOSTServiceBrokerValue1 m_28;
    CHBString m_32;
    EMOSTServiceBrokerValue1 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBrowserRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBrowserRequest &value);

#endif
