#ifndef SELFDIAGNOSISTRIGGERPAYLOAD_H
#define SELFDIAGNOSISTRIGGERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDTCPCommunicationManagerValue2.h"
#include "ESelfDiagnosisTriggerValue2.h"
#include "ESelfDiagnosisTriggerValue3.h"
#include "ESmsForBthsValue1.h"
#include "ESmsForBthsValue2.h"
#include "SDTCPCommunicationManagerData8.h"

enum ESelfDiagnosisTriggerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue1 &value);

struct CSPHSelfDiagnosisTriggerResponse {
    ESelfDiagnosisTriggerValue1 m_0;
    ESelfDiagnosisTriggerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSelfDiagnosisTriggerResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSelfDiagnosisTriggerResponse &value);

struct CSPHSelfDiagnosisTriggerRequest {
    ESelfDiagnosisTriggerValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSelfDiagnosisTriggerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSelfDiagnosisTriggerRequest &value);

enum ESelfDiagnosisTriggerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue4 &value);

struct SSelfDiagnosisTriggerData1 {
    ESmsForBthsValue1 m_0;
    CHBString m_4;
    CHBString m_8;
    EDTCPCommunicationManagerValue2 m_12;
    ESmsForBthsValue2 m_16;
    CHBString m_20;
    SDTCPCommunicationManagerData8 m_24;
    bool m_32;
    bool m_33;
    bool m_34;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSelfDiagnosisTriggerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSelfDiagnosisTriggerData1 &value);

struct SSelfDiagnosisTriggerData2 {
    bool m_0;
    ESelfDiagnosisTriggerValue2 m_4;
    ESelfDiagnosisTriggerValue3 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSelfDiagnosisTriggerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSelfDiagnosisTriggerData2 &value);

struct SSelfDiagnosisTriggerData3 {
    ESmsForBthsValue1 m_0;
    CHBString m_4;
    CHBString m_8;
    ESmsForBthsValue2 m_12;
    ESelfDiagnosisTriggerValue4 m_16;
    SDTCPCommunicationManagerData8 m_20;
    SDTCPCommunicationManagerData8 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSelfDiagnosisTriggerData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSelfDiagnosisTriggerData3 &value);

#endif
