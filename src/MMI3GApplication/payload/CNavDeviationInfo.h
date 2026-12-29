#ifndef CNAVDEVIATIONINFO_H
#define CNAVDEVIATIONINFO_H

#include "CHBPayloadStream.h"

class CNavDeviationInfo {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3c8c4");

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavDeviationInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavDeviationInfo &value);

#endif
