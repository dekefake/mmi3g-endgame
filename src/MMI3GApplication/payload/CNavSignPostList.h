#ifndef CNAVSIGNPOSTLIST_H
#define CNAVSIGNPOSTLIST_H

#include "CHBPayloadStream.h"

class CNavSignPostList {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e33b7c");

private:
    int m_data[22];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavSignPostList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavSignPostList &value);

#endif
