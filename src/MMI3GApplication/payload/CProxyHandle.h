#ifndef CPROXYHANDLE_H
#define CPROXYHANDLE_H

#include "CHBPayloadStream.h"

struct CProxyHandle {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CProxyHandle &value);
CHBInputStream &operator>>(CHBInputStream &stream, CProxyHandle &value);

#endif
