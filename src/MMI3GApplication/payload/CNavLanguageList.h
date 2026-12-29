#ifndef CNAVLANGUAGELIST_H
#define CNAVLANGUAGELIST_H

#include "CHBPayloadStream.h"

class CNavLanguageList {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3bdfc");

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavLanguageList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavLanguageList &value);

#endif
