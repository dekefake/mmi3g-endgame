#ifndef BTHSPRESCTRLPAYLOAD_H
#define BTHSPRESCTRLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"

struct CSPBTHSPresCtrlResponse {
    bool m_0;
    CHBString m_4;
    unsigned m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPBTHSPresCtrlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPBTHSPresCtrlResponse &value);

#endif
