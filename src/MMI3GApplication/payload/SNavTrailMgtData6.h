#ifndef SNAVTRAILMGTDATA6_H
#define SNAVTRAILMGTDATA6_H

#include "CHBPayloadStream.h"

struct SNavTrailMgtData6 {
    bool m_0;
    bool m_1;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData6 &value);

#endif
