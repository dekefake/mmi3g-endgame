#ifndef PHONEBOOKDOWNLOADCTRLPAYLOAD_H
#define PHONEBOOKDOWNLOADCTRLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EVCardValue8.h"

enum EPhonebookDownloadCtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPhonebookDownloadCtrlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EPhonebookDownloadCtrlValue1 &value);

struct CSPPhonebookDownloadCtrlResponse {
    unsigned m_0;
    EMOSTServiceBrokerValue1 m_4;
    EPhonebookDownloadCtrlValue1 m_8;
    int m_12;
    EVCardValue8 m_16;
    unsigned m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPhonebookDownloadCtrlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPPhonebookDownloadCtrlResponse &value);

struct CSPPhonebookDownloadCtrlRequest {
    EVCardValue8 m_0;
    CHBString m_4;
    CHBString m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPhonebookDownloadCtrlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPPhonebookDownloadCtrlRequest &value);

#endif
