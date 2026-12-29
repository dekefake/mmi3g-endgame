#ifndef CNAVADDITIONALDATA_H
#define CNAVADDITIONALDATA_H

#include "CHBPayloadStream.h"

struct CNavAdditionalData {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavAdditionalData &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavAdditionalData &value);

#endif
