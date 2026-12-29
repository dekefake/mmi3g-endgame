#ifndef MMEINTERNALPAYLOAD_H
#define MMEINTERNALPAYLOAD_H

#include "CHBPayloadStream.h"

enum EMmeInternalValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeInternalValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeInternalValue1 &value);

struct CSGMmeInternalRequest {
    EMmeInternalValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeInternalRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeInternalRequest &value);

#endif
