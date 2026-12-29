#ifndef SNAVTRAILMGTDATA1_H
#define SNAVTRAILMGTDATA1_H

#include "CHBPayloadStream.h"

struct SNavTrailMgtData1 {
    int m_0;
    int m_4;
    int m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData1 &value);

#endif
