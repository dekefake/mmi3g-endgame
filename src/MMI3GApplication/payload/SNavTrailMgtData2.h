#ifndef SNAVTRAILMGTDATA2_H
#define SNAVTRAILMGTDATA2_H

#include "CHBPayloadStream.h"

struct SNavTrailMgtData2 {
    int m_0;
    int m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData2 &value);

#endif
