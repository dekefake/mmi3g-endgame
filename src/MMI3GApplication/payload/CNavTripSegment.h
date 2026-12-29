#ifndef CNAVTRIPSEGMENT_H
#define CNAVTRIPSEGMENT_H

#include "CHBPayloadStream.h"

class CNavTripSegment {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e318dc");

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavTripSegment &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavTripSegment &value);

#endif
