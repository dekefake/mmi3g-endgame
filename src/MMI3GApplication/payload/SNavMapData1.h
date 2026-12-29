#ifndef SNAVMAPDATA1_H
#define SNAVMAPDATA1_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct SNavMapData1 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavMapData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavMapData1 &value);

#endif
