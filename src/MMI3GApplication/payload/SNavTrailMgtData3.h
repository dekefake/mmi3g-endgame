#ifndef SNAVTRAILMGTDATA3_H
#define SNAVTRAILMGTDATA3_H

#include "CHBPayloadStream.h"

struct SNavTrailMgtData3 {
    bool m_0;
    int m_4;
    int m_8;
    int m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData3 &value);

#endif
