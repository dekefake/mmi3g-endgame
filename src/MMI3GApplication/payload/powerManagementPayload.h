#ifndef POWERMANAGEMENTPAYLOAD_H
#define POWERMANAGEMENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EOnOffValue1.h"

struct CSPHPowerManagementResponse {
    EOnOffValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPowerManagementResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHPowerManagementResponse &value);

#endif
