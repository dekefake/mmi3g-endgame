#ifndef EHDDMGRINTVALUE1_H
#define EHDDMGRINTVALUE1_H

#include "CHBPayloadStream.h"

enum EHddMgrIntValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue1 &value);

#endif
