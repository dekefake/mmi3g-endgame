#ifndef EMAPVIEWMODEA_H
#define EMAPVIEWMODEA_H

#include "CHBPayloadStream.h"

enum EMapViewModeA {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeA &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeA &value);

#endif
