#ifndef EMOIPSHUTDOWNVALUE1_H
#define EMOIPSHUTDOWNVALUE1_H

#include "CHBPayloadStream.h"

enum EMoipShutdownValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMoipShutdownValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMoipShutdownValue1 &value);

#endif
