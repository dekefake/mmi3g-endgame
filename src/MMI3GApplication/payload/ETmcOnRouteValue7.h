#ifndef ETMCONROUTEVALUE7_H
#define ETMCONROUTEVALUE7_H

#include "CHBPayloadStream.h"

enum ETmcOnRouteValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue7 &value);

#endif
