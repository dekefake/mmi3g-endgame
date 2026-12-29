#ifndef DSISERVICEPAYLOAD_H
#define DSISERVICEPAYLOAD_H

#include "CHBPayloadStream.h"

struct CDSIServiceRequest {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIServiceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDSIServiceRequest &value);

#endif
