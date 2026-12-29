#ifndef CHBSTRING_H
#define CHBSTRING_H

#include "CHBPayloadStream.h"

struct CHBString {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value);

#endif
