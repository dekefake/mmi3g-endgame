#ifndef SNAVTRAILMGTDATA7_H
#define SNAVTRAILMGTDATA7_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "CNavLinkName.h"

struct SNavTrailMgtData7 {
    CHBString m_0;
    CNavLinkName m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData7 &value);

#endif
