#ifndef CTEMICSCPSACPAYLOAD_H
#define CTEMICSCPSACPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum ECtemicscpSACValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECtemicscpSACValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECtemicscpSACValue1 &value);

enum ECtemicscpSACValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECtemicscpSACValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECtemicscpSACValue2 &value);

struct CtemicscpSACResponse {
    CHBString m_0;
    ECtemicscpSACValue1 m_4;
    ECtemicscpSACValue1 m_8;
    CHBString m_12;
    ECtemicscpSACValue2 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicscpSACResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CtemicscpSACResponse &value);

struct CtemicscpSACRequest {
    CHBString m_0;
    CHBString m_4;
    ECtemicscpSACValue2 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicscpSACRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CtemicscpSACRequest &value);

#endif
