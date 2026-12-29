#ifndef ERRORMEMORYCTRLCLIENTPAYLOAD_H
#define ERRORMEMORYCTRLCLIENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SSwdlData3.h"

enum EErrorMemoryCtrlClientValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlClientValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlClientValue1 &value);

enum EErrorMemoryCtrlClientValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlClientValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlClientValue2 &value);

struct CSGErrorMemoryCtrlClientRequest {
    int m_0;
    SSwdlData3 m_4;
    EErrorMemoryCtrlClientValue2 m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryCtrlClientRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGErrorMemoryCtrlClientRequest &value);

#endif
