#ifndef CNAVCONTAINER_H
#define CNAVCONTAINER_H

#include "CHBPayloadStream.h"

class CNavContainer {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3efec");

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavContainer &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavContainer &value);

#endif
