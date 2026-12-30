#ifndef CHBPAYLOADSTREAM_H
#define CHBPAYLOADSTREAM_H

#include "../event/CHBEvent.h"

class CHBString;

CHBOutputStream &operator<<(CHBOutputStream &stream, const bool &value);
CHBInputStream &operator>>(CHBInputStream &stream, bool &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value);
CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value);
CHBInputStream &operator>>(CHBInputStream &stream, int &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value);
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value);

#endif
