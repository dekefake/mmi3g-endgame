#ifndef CHBRESULT_H
#define CHBRESULT_H

#include "CHBPayloadStream.h"

struct CHBResult {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBResult &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBResult &value);

#endif
