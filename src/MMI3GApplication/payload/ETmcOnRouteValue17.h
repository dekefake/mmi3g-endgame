#ifndef ETMCONROUTEVALUE17_H
#define ETMCONROUTEVALUE17_H

#include "CHBPayloadStream.h"

enum ETmcOnRouteValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue17 &value);

#endif
