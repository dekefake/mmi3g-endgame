#ifndef STMCONROUTEDATA4_H
#define STMCONROUTEDATA4_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct STmcOnRouteData4 {
    CHBString m_0;
    unsigned short m_4;
    unsigned short m_6;
    unsigned short m_8;
    unsigned short m_10;
    bool m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData4 &value);

#endif
