#ifndef EDRIVECONTROLVALUE7_H
#define EDRIVECONTROLVALUE7_H

#include "CHBPayloadStream.h"

enum EDriveControlValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue7 &value);

#endif
