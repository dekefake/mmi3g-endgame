#ifndef SSMSDATA13_H
#define SSMSDATA13_H

#include "CHBPayloadStream.h"
#include "SMapviewerData1.h"

struct SSMSData13 {
    SMapviewerData1 m_0;
    SMapviewerData1 m_2;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData13 &value);

#endif
