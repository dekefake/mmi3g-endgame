#ifndef DIAGNOSESPEECHSERVICEPAYLOAD_H
#define DIAGNOSESPEECHSERVICEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum EDiagnoseSpeechServiceValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagnoseSpeechServiceValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagnoseSpeechServiceValue1 &value);

enum EDiagnoseSpeechServiceValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagnoseSpeechServiceValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagnoseSpeechServiceValue2 &value);

struct CDiagnoseSpeechServiceRequest {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDiagnoseSpeechServiceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDiagnoseSpeechServiceRequest &value);

#endif
