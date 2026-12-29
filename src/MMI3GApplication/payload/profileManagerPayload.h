#ifndef PROFILEMANAGERPAYLOAD_H
#define PROFILEMANAGERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum EProfileManagerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EProfileManagerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EProfileManagerValue1 &value);

struct CSPProfileManagerRequest {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfileManagerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPProfileManagerRequest &value);

#endif
