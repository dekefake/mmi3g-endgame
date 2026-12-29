#ifndef SNAMERESOLVECLIENTDATA8_H
#define SNAMERESOLVECLIENTDATA8_H

#include "CHBPayloadStream.h"
#include "ENameResolveClientValue31.h"
#include "STmcData1.h"

struct SNameResolveClientData8 {
    ENameResolveClientValue31 m_0;
    bool m_4;
    STmcData1 m_5;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData8 &value);

#endif
