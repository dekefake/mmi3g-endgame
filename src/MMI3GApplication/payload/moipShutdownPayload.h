#ifndef MOIPSHUTDOWNPAYLOAD_H
#define MOIPSHUTDOWNPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMoipShutdownValue1.h"

struct CHBMoipShutdownResponse {
    EMoipShutdownValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMoipShutdownResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBMoipShutdownResponse &value);

#endif
