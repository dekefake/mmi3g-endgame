#ifndef EDRIVECONTROLVALUE1_H
#define EDRIVECONTROLVALUE1_H

#include "CHBPayloadStream.h"

enum EDriveControlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue1 &value);

#endif
