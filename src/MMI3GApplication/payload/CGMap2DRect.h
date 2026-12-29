#ifndef CGMAP2DRECT_H
#define CGMAP2DRECT_H

#include "CHBPayloadStream.h"

struct CGMap2DRect {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DRect &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DRect &value);

#endif
