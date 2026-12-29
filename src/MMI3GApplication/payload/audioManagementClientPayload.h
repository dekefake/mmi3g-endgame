#ifndef AUDIOMANAGEMENTCLIENTPAYLOAD_H
#define AUDIOMANAGEMENTCLIENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EAudioManagementClientValue1.h"
#include "EAudioManagementClientValue2.h"
#include "EMOSTServiceBrokerValue1.h"
#include "STmcData1.h"

struct CSGAudioManagementClientRequest {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAudioManagementClientRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGAudioManagementClientRequest &value);

struct SAudioManagementClientData1 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData1 &value);

struct SAudioManagementClientData2 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    STmcData1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData2 &value);

struct SAudioManagementClientData3 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    STmcData1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData3 &value);

struct SAudioManagementClientData4 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    STmcData1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData4 &value);

struct SAudioManagementClientData5 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    STmcData1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData5 &value);

struct SAudioManagementClientData6 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EAudioManagementClientValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData6 &value);

struct SAudioManagementClientData7 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EAudioManagementClientValue2 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData7 &value);

#endif
