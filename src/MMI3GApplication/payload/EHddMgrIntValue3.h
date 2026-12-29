#ifndef EHDDMGRINTVALUE3_H
#define EHDDMGRINTVALUE3_H

#include "CHBPayloadStream.h"

enum EHddMgrIntValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue3 &value);

#endif
