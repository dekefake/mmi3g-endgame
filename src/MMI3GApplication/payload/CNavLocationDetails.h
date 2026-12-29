#ifndef CNAVLOCATIONDETAILS_H
#define CNAVLOCATIONDETAILS_H

#include "CHBPayloadStream.h"
#include "CGMap2DLocation.h"
#include "CHBString.h"

struct CNavLocationDetails {
    CGMap2DLocation m_0;
    CGMap2DLocation m_32;
    CGMap2DLocation m_64;
    CHBString m_96;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavLocationDetails &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavLocationDetails &value);

#endif
