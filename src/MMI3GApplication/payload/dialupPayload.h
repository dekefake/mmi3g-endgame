#ifndef DIALUPPAYLOAD_H
#define DIALUPPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct CSPHDialupResponse {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDialupResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDialupResponse &value);

struct CSPHDialupRequest {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDialupRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDialupRequest &value);

#endif
