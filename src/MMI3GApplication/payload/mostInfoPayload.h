#ifndef MOSTINFOPAYLOAD_H
#define MOSTINFOPAYLOAD_H

#include "CHBPayloadStream.h"

enum EMOSTInfoValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTInfoValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTInfoValue1 &value);

enum EMOSTInfoValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTInfoValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTInfoValue2 &value);

enum EMOSTInfoValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTInfoValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTInfoValue3 &value);

struct CSPHMOSTInfoRequest {
    bool m_0;
    EMOSTInfoValue2 m_4;
    unsigned short m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMOSTInfoRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMOSTInfoRequest &value);

#endif
