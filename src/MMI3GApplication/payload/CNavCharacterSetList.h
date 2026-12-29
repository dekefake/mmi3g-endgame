#ifndef CNAVCHARACTERSETLIST_H
#define CNAVCHARACTERSETLIST_H

#include "CHBPayloadStream.h"

class CNavCharacterSetList {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3f52c");

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavCharacterSetList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavCharacterSetList &value);

#endif
