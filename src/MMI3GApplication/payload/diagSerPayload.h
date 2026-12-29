#ifndef DIAGSERPAYLOAD_H
#define DIAGSERPAYLOAD_H

#include "CHBPayloadStream.h"

enum EDiagSerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagSerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagSerValue1 &value);

struct CSPDiagSerResponse {
    EDiagSerValue1 m_0;
    int m_4;
    int m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagSerResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagSerResponse &value);

#endif
