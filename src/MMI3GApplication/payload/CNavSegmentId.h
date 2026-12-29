#ifndef CNAVSEGMENTID_H
#define CNAVSEGMENTID_H

#include "CHBPayloadStream.h"

struct CNavSegmentId {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavSegmentId &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavSegmentId &value);

#endif
