#ifndef EMAPVIEWMODEF_H
#define EMAPVIEWMODEF_H

#include "CHBPayloadStream.h"

enum EMapViewModeF {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapViewModeF &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeF &value);

#endif
