#ifndef ECARLIGHTVALUE3_H
#define ECARLIGHTVALUE3_H

#include "CHBPayloadStream.h"

enum ECarLightValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarLightValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarLightValue3 &value);

#endif
