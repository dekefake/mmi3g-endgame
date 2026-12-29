#ifndef SNAMERESOLVECLIENTDATA7_H
#define SNAMERESOLVECLIENTDATA7_H

#include "CHBPayloadStream.h"
#include "ENameResolveClientValue31.h"
#include "ENameResolveClientValue32.h"

struct SNameResolveClientData7 {
    ENameResolveClientValue31 m_0;
    bool m_4;
    ENameResolveClientValue32 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData7 &value);

#endif
