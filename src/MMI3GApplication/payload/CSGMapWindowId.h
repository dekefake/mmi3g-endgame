#ifndef CSGMAPWINDOWID_H
#define CSGMAPWINDOWID_H

#include "CHBPayloadStream.h"

struct CSGMapWindowId {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapWindowId &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMapWindowId &value);

#endif
