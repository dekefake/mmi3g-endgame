#ifndef CNAVDATETIME_H
#define CNAVDATETIME_H

#include "CHBPayloadStream.h"

class CNavDateTime {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3e954");

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavDateTime &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavDateTime &value);

#endif
