#ifndef PROFMGRADBPAYLOAD_H
#define PROFMGRADBPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum EProfMgrAdbValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EProfMgrAdbValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EProfMgrAdbValue1 &value);

enum EProfMgrAdbValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EProfMgrAdbValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EProfMgrAdbValue2 &value);

struct CSPProfMgrAdbResponse {
    int m_0;
    unsigned m_4;
    EProfMgrAdbValue1 m_8;
    unsigned m_12;
    EProfMgrAdbValue2 m_16;
    unsigned m_20;
    int m_24;
    int m_28;
    unsigned m_32;
    unsigned m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrAdbResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrAdbResponse &value);

struct CSPProfMgrAdbRequest {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrAdbRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrAdbRequest &value);

#endif
