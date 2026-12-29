#ifndef ETMCONROUTEVALUE18_H
#define ETMCONROUTEVALUE18_H

#include "CHBPayloadStream.h"

enum ETmcOnRouteValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue18 &value);

#endif
