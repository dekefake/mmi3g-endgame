#ifndef CNAVTRACKPOINTLIST_H
#define CNAVTRACKPOINTLIST_H

#include "CHBPayloadStream.h"

class CNavTrackpointList {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e30968");

private:
    int m_data[277];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavTrackpointList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavTrackpointList &value);

#endif
