#ifndef OBEXAUTHENTICATIONPAYLOAD_H
#define OBEXAUTHENTICATIONPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct CSPHObexAuthenticationResponse {
    CHBString m_0;
    unsigned m_4;
    CHBString m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHObexAuthenticationResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHObexAuthenticationResponse &value);

struct CSPHObexAuthenticationRequest {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHObexAuthenticationRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHObexAuthenticationRequest &value);

#endif
