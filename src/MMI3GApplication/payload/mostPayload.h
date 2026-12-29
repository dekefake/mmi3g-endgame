#ifndef MOSTPAYLOAD_H
#define MOSTPAYLOAD_H

#include "CHBPayloadStream.h"

struct SMostData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMostData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMostData1 &value);

struct SMostData2 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMostData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMostData2 &value);

#endif
