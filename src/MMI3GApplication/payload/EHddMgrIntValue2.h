#ifndef EHDDMGRINTVALUE2_H
#define EHDDMGRINTVALUE2_H

#include "CHBPayloadStream.h"

enum EHddMgrIntValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue2 &value);

#endif
