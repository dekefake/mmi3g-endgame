#ifndef CNAVLANGUAGECODE_H
#define CNAVLANGUAGECODE_H

#include "CHBPayloadStream.h"

class CNavLanguageCode {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3c078");

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavLanguageCode &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavLanguageCode &value);

#endif
