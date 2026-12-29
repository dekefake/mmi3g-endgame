#ifndef CNAVLINKNAME_H
#define CNAVLINKNAME_H

#include "CHBPayloadStream.h"

class CNavLinkName {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e313d4");

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavLinkName &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavLinkName &value);

#endif
