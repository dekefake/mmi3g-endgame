#ifndef EMOSTSERVICEBROKERVALUE1_H
#define EMOSTSERVICEBROKERVALUE1_H

#include "CHBPayloadStream.h"

enum EMOSTServiceBrokerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue1 &value);

#endif
