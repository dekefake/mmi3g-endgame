#ifndef SNAVTRAILMGTDATA8_H
#define SNAVTRAILMGTDATA8_H

#include "CHBPayloadStream.h"
#include "SMapviewerData1.h"

struct SNavTrailMgtData8 {
    unsigned short m_0;
    SMapviewerData1 m_2;
    SMapviewerData1 m_4;
    SMapviewerData1 m_6;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData8 &value);

#endif
