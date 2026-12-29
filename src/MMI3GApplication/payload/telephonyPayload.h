#ifndef TELEPHONYPAYLOAD_H
#define TELEPHONYPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "ESmsValue1.h"
#include "ESmsValue2.h"
#include "ESmsValue3.h"
#include "SMapviewerData1.h"

struct STelephonyData1 {
    ESmsValue1 m_0;
    ESmsValue2 m_4;
    ESmsValue3 m_8;
    CHBString m_12;
    SMapviewerData1 m_16;
    unsigned m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STelephonyData1 &value);

enum CallDirection {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CallDirection &value);
CHBInputStream &operator>>(CHBInputStream &stream, CallDirection &value);

#endif
