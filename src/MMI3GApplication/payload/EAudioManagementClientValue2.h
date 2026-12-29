#ifndef EAUDIOMANAGEMENTCLIENTVALUE2_H
#define EAUDIOMANAGEMENTCLIENTVALUE2_H

#include "CHBPayloadStream.h"

enum EAudioManagementClientValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementClientValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementClientValue2 &value);

#endif
