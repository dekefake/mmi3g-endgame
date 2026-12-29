#ifndef ERRORMEMORYCTRLPAYLOAD_H
#define ERRORMEMORYCTRLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SSwdlData3.h"

struct CSGErrorMemoryCtrlResponse {
    unsigned m_0;
    SSwdlData3 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryCtrlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGErrorMemoryCtrlResponse &value);

enum EErrorMemoryCtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlValue1 &value);

enum EErrorMemoryCtrlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlValue2 &value);

enum EErrorMemoryCtrlValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlValue3 &value);

#endif
