#ifndef STARTUPPAYLOAD_H
#define STARTUPPAYLOAD_H

#include "CHBPayloadStream.h"

enum EStartupValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EStartupValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EStartupValue1 &value);

enum EStartupValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EStartupValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EStartupValue2 &value);

struct CSPHStartupResponse {
    EStartupValue2 m_0;
    EStartupValue2 m_4;
    EStartupValue2 m_8;
    EStartupValue2 m_12;
    EStartupValue2 m_16;
    EStartupValue2 m_20;
    EStartupValue2 m_24;
    EStartupValue2 m_28;
    EStartupValue2 m_32;
    EStartupValue2 m_36;
    EStartupValue2 m_40;
    EStartupValue2 m_44;
    EStartupValue2 m_48;
    EStartupValue1 m_52;
    EStartupValue2 m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHStartupResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHStartupResponse &value);

struct CSPHStartupRequest {
    EStartupValue1 m_0;
    EStartupValue2 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHStartupRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHStartupRequest &value);

#endif
