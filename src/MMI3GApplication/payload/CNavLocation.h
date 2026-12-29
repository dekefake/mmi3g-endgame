#ifndef CNAVLOCATION_H
#define CNAVLOCATION_H

#include "CHBPayloadStream.h"

class CNavLocation {
public:
    int read(CHBInputStream &stream) __asm__("FUN_081b04b4");

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavLocation &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavLocation &value);

#endif
