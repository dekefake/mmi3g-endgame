#ifndef SBROWSERDATA2_H
#define SBROWSERDATA2_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct SBrowserData2 {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserData2 &value);

#endif
