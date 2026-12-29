#ifndef BTHSHMICTRLPAYLOAD_H
#define BTHSHMICTRLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "ENameResolveClientValue2.h"
#include "SBrowserData2.h"

struct CSPHBthsHmiCtrlResponse {
    ENameResolveClientValue2 m_0;
    SBrowserData2 m_4;
    int m_32;
    CHBString m_36;
    unsigned m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBthsHmiCtrlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBthsHmiCtrlResponse &value);

enum EBthsHmiCtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBthsHmiCtrlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBthsHmiCtrlValue1 &value);

struct CSPHBthsHmiCtrlRequest {
    bool m_0;
    EBthsHmiCtrlValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBthsHmiCtrlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBthsHmiCtrlRequest &value);

#endif
