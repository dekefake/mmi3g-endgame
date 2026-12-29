#ifndef CNAVROUTE_H
#define CNAVROUTE_H

#include "CHBPayloadStream.h"

struct CNavRoute {
    int m_data[34];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavRoute &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavRoute &value);

#endif
