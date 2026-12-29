#ifndef CNAVMANEUVERLIST_H
#define CNAVMANEUVERLIST_H

#include "CHBPayloadStream.h"

struct CNavManeuverList {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavManeuverList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavManeuverList &value);

#endif
