#ifndef CARSERVICEPAYLOAD_H
#define CARSERVICEPAYLOAD_H

#include "CHBPayloadStream.h"

enum ECarServiceValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarServiceValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarServiceValue1 &value);

enum ECarServiceValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarServiceValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarServiceValue2 &value);

enum ECarServiceValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarServiceValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarServiceValue3 &value);

struct CSPHCarServiceRequest {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarServiceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarServiceRequest &value);

#endif
