#ifndef CGMAP2DLOCATION_H
#define CGMAP2DLOCATION_H

#include "CHBPayloadStream.h"

class CGMap2DLocation {
public:
    int read(CHBInputStream &stream) __asm__("FUN_083449b0");
    int write(CHBOutputStream &stream) const __asm__("FUN_08344a48");

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DLocation &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DLocation &value);

#endif
