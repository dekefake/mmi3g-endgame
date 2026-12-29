#ifndef SSMSDATA15_H
#define SSMSDATA15_H

#include "CHBPayloadStream.h"
#include "ESMSValue4.h"

struct SSMSData15 {
    ESMSValue4 m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData15 &value);

#endif
