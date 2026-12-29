#ifndef TMCENGINEERINGPAYLOAD_H
#define TMCENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"

enum ETmcEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcEngineeringValue1 &value);

struct CSPHTmcEngineeringResponse {
    unsigned m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcEngineeringResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcEngineeringResponse &value);

struct CSPHTmcEngineeringRequest {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcEngineeringRequest &value);

#endif
