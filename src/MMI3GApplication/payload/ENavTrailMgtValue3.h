#ifndef ENAVTRAILMGTVALUE3_H
#define ENAVTRAILMGTVALUE3_H

#include "CHBPayloadStream.h"

enum ENavTrailMgtValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailMgtValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailMgtValue3 &value);

#endif
