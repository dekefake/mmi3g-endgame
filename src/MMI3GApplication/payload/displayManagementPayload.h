#ifndef DISPLAYMANAGEMENTPAYLOAD_H
#define DISPLAYMANAGEMENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDisplayMgmtInternalCtrlValue1.h"
#include "EMOSTServiceBrokerValue1.h"

enum EDisplayManagementValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayManagementValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDisplayManagementValue1 &value);

enum EDisplayManagementValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayManagementValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDisplayManagementValue2 &value);

struct CSGDisplayManagementResponse {
    EDisplayManagementValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EDisplayManagementValue2 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
    EMOSTServiceBrokerValue1 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDisplayManagementResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDisplayManagementResponse &value);

enum EDisplayManagementValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayManagementValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDisplayManagementValue3 &value);

enum EDisplayManagementValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayManagementValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDisplayManagementValue4 &value);

enum EDisplayManagementValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayManagementValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDisplayManagementValue5 &value);

struct SDisplayManagementData1 {
    EDisplayManagementValue4 m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplayManagementData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDisplayManagementData1 &value);

struct SDisplayManagementData2 {
    EDisplayManagementValue4 m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    bool m_20;
    int m_24;
    EDisplayManagementValue3 m_28;
    CHBString m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplayManagementData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDisplayManagementData2 &value);

struct SDisplayManagementData3 {
    EDisplayManagementValue4 m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    bool m_20;
    int m_24;
    EDisplayManagementValue3 m_28;
    bool m_32;
    bool m_33;
    bool m_34;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplayManagementData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDisplayManagementData3 &value);

struct SDisplayManagementData4 {
    EDisplayManagementValue5 m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplayManagementData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDisplayManagementData4 &value);

struct SDisplayManagementData5 {
    EDisplayManagementValue5 m_0;
    int m_4;
    int m_8;
    bool m_12;
    int m_16;
    CHBString m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplayManagementData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDisplayManagementData5 &value);

struct SDisplayManagementData6 {
    EDisplayManagementValue5 m_0;
    int m_4;
    int m_8;
    bool m_12;
    int m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplayManagementData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDisplayManagementData6 &value);

enum EDisplayManagementValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayManagementValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDisplayManagementValue6 &value);

struct CSPHDisplayManagementResponse {
    EDisplayMgmtInternalCtrlValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EDisplayManagementValue6 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
    EMOSTServiceBrokerValue1 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDisplayManagementResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDisplayManagementResponse &value);

#endif
