#ifndef SNAVTRAILMGTDATA4_H
#define SNAVTRAILMGTDATA4_H

#include "CHBPayloadStream.h"
#include "ENavTrailMgtValue3.h"

struct SNavTrailMgtData4 {
    ENavTrailMgtValue3 m_0;
    int m_4;
    int m_8;
    int m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData4 &value);

#endif
