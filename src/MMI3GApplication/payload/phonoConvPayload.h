#ifndef PHONOCONVPAYLOAD_H
#define PHONOCONVPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "SPhonoConvData1.h"

struct CSPHPhonoConvResponse {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPhonoConvResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHPhonoConvResponse &value);

struct CSPHPhonoConvRequest {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPhonoConvRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHPhonoConvRequest &value);

#endif
