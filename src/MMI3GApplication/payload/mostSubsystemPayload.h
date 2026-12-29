#ifndef MOSTSUBSYSTEMPAYLOAD_H
#define MOSTSUBSYSTEMPAYLOAD_H

#include "CHBPayloadStream.h"

enum EMostSubsystemValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue1 &value);

enum EMostSubsystemValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue2 &value);

enum EMostSubsystemValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue3 &value);

enum EMostSubsystemValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue4 &value);

enum EMostSubsystemValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue5 &value);

enum EMostSubsystemValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue6 &value);

struct CSGMostSubsystemResponse {
    EMostSubsystemValue6 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMostSubsystemResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMostSubsystemResponse &value);

#endif
