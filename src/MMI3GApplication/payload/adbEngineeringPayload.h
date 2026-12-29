#ifndef ADBENGINEERINGPAYLOAD_H
#define ADBENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct CSPAdbEngineeringResponse {
    unsigned m_0;
    int m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAdbEngineeringResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPAdbEngineeringResponse &value);

struct CSPAdbEngineeringRequest {
    CHBString m_0;
    int m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAdbEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPAdbEngineeringRequest &value);

#endif
