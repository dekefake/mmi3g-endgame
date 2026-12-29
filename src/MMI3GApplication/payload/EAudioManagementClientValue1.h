#ifndef EAUDIOMANAGEMENTCLIENTVALUE1_H
#define EAUDIOMANAGEMENTCLIENTVALUE1_H

#include "CHBPayloadStream.h"

enum EAudioManagementClientValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementClientValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementClientValue1 &value);

#endif
