#ifndef EDMSADMINISTRATIONVALUE8_H
#define EDMSADMINISTRATIONVALUE8_H

#include "CHBPayloadStream.h"

enum EDmsAdministrationValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue8 &value);

#endif
