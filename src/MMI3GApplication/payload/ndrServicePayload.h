#ifndef NDRSERVICEPAYLOAD_H
#define NDRSERVICEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "CInfoXMessage.h"

struct CNdrServiceResponse {
    CInfoXMessage m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNdrServiceResponse &value);

struct CNdrServiceRequest {
    CInfoXMessage m_0;
    int m_32;
    CHBString m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNdrServiceRequest &value);

#endif
