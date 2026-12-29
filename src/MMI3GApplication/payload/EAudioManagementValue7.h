#ifndef EAUDIOMANAGEMENTVALUE7_H
#define EAUDIOMANAGEMENTVALUE7_H

#include "CHBPayloadStream.h"

enum EAudioManagementValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue7 &value);

#endif
