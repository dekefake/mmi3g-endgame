#ifndef SNAMERESOLVECLIENTDATA4_H
#define SNAMERESOLVECLIENTDATA4_H

#include "CHBPayloadStream.h"
#include "ENameResolveClientValue28.h"
#include "ENameResolveClientValue29.h"

struct SNameResolveClientData4 {
    ENameResolveClientValue28 m_0;
    ENameResolveClientValue29 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData4 &value);

#endif
