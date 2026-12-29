#ifndef CNAVGPSTIME_H
#define CNAVGPSTIME_H

#include "CHBPayloadStream.h"

class CNavGpsTime {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3cb60");

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavGpsTime &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavGpsTime &value);

#endif
