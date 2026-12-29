#ifndef ECARKOMBIVALUE8_H
#define ECARKOMBIVALUE8_H

#include "CHBPayloadStream.h"

enum ECarKombiValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue8 &value);

#endif
