#ifndef MAPWINDOWPAYLOAD_H
#define MAPWINDOWPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CSGMapWindowId.h"

struct CSGMapWindow {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapWindow &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMapWindow &value);

struct CSGMapWindowResponse {
    CSGMapWindowId m_0;
    CSGMapWindow m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapWindowResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMapWindowResponse &value);

#endif
