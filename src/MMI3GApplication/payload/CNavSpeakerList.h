#ifndef CNAVSPEAKERLIST_H
#define CNAVSPEAKERLIST_H

#include "CHBPayloadStream.h"

class CNavSpeakerList {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e32f50");

private:
    int m_data[16];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavSpeakerList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavSpeakerList &value);

#endif
