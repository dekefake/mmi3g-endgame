#ifndef EHDDMGRINTVALUE6_H
#define EHDDMGRINTVALUE6_H

#include "CHBPayloadStream.h"

enum EHddMgrIntValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue6 &value);

#endif
