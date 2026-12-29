#ifndef SNAVDATA46_H
#define SNAVDATA46_H

#include "CHBPayloadStream.h"

class SNavData46 {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e38798");

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData46 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData46 &value);

#endif
