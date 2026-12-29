#ifndef CNAVTRACKPOINT_H
#define CNAVTRACKPOINT_H

#include "CHBPayloadStream.h"

class CNavTrackpoint {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e30dcc");

private:
    int m_data[42];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavTrackpoint &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavTrackpoint &value);

#endif
