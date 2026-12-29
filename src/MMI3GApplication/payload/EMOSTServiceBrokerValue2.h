#ifndef EMOSTSERVICEBROKERVALUE2_H
#define EMOSTSERVICEBROKERVALUE2_H

#include "CHBPayloadStream.h"

enum EMOSTServiceBrokerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue2 &value);

#endif
