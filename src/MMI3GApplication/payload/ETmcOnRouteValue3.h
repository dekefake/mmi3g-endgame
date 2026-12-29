#ifndef ETMCONROUTEVALUE3_H
#define ETMCONROUTEVALUE3_H

#include "CHBPayloadStream.h"

enum ETmcOnRouteValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue3 &value);

#endif
