#ifndef SSMSDATA14_H
#define SSMSDATA14_H

#include "CHBPayloadStream.h"

struct SSMSData14 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData14 &value);

#endif
