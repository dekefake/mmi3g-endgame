#ifndef SDVDDATA3_H
#define SDVDDATA3_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDvdValue1.h"

struct SDvdData3 {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    int m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    EDvdValue1 m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDvdData3 &value);

#endif
