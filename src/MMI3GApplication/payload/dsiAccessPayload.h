#ifndef DSIACCESSPAYLOAD_H
#define DSIACCESSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDSIShellValue1.h"

struct CDSIAccessResponse {
    CHBString m_0;
    EDSIShellValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIAccessResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDSIAccessResponse &value);

struct CDSIAccessRequest {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIAccessRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDSIAccessRequest &value);

#endif
