#ifndef NDRSERVICECLIENTPAYLOAD_H
#define NDRSERVICECLIENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CInfoXMessage.h"

struct CNdrServiceClientRequest {
    CInfoXMessage m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceClientRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNdrServiceClientRequest &value);

#endif
