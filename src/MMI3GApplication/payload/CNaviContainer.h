#ifndef CNAVICONTAINER_H
#define CNAVICONTAINER_H

#include "CHBPayloadStream.h"

struct CNaviContainer {
    int m_data[26];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNaviContainer &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNaviContainer &value);

#endif
