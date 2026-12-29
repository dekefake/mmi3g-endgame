#ifndef ERRORMEMORYAPPPAYLOAD_H
#define ERRORMEMORYAPPPAYLOAD_H

#include "CHBPayloadStream.h"

enum EErrorMemoryAppValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryAppValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryAppValue1 &value);

struct CSGErrorMemoryAppResponse {
    EErrorMemoryAppValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryAppResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGErrorMemoryAppResponse &value);

enum EErrorMemoryAppValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryAppValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryAppValue2 &value);

#endif
