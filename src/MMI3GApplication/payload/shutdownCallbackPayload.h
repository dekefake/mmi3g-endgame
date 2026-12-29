#ifndef SHUTDOWNCALLBACKPAYLOAD_H
#define SHUTDOWNCALLBACKPAYLOAD_H

#include "CHBPayloadStream.h"

enum EShutdownCallbackValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EShutdownCallbackValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EShutdownCallbackValue1 &value);

enum EShutdownCallbackValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EShutdownCallbackValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EShutdownCallbackValue2 &value);

struct CSPShutdownCallbackResponse {
    EShutdownCallbackValue2 m_0;
    EShutdownCallbackValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPShutdownCallbackResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPShutdownCallbackResponse &value);

struct CSPShutdownCallbackRequest {
    int m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPShutdownCallbackRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPShutdownCallbackRequest &value);

#endif
