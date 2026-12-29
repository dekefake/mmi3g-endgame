#ifndef STMCDATA1_H
#define STMCDATA1_H

#include "CHBPayloadStream.h"

struct STmcData1 {
    char m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData1 &value);

#endif
