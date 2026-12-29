#ifndef SBROWSERLISTENERDATA8_H
#define SBROWSERLISTENERDATA8_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct SBrowserListenerData8 {
    unsigned m_0;
    unsigned m_4;
    bool m_8;
    bool m_9;
    bool m_10;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData8 &value);

#endif
