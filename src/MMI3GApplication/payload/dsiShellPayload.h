#ifndef DSISHELLPAYLOAD_H
#define DSISHELLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDSIShellValue1.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SMapviewerData1.h"

struct CDSIShellResponse {
    SMapviewerData1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EDSIShellValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIShellResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDSIShellResponse &value);

struct CDSIShellRequest {
    SMapviewerData1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIShellRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDSIShellRequest &value);

#endif
