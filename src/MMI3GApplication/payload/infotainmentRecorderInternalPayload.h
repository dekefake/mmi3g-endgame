#ifndef INFOTAINMENTRECORDERINTERNALPAYLOAD_H
#define INFOTAINMENTRECORDERINTERNALPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SNavData4.h"

enum EInfotainmentRecorderInternalValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EInfotainmentRecorderInternalValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EInfotainmentRecorderInternalValue1 &value);

struct CSPHInfotainmentRecorderInternalRequest {
    EInfotainmentRecorderInternalValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderInternalRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHInfotainmentRecorderInternalRequest &value);

enum EInfotainmentRecorderInternalValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EInfotainmentRecorderInternalValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EInfotainmentRecorderInternalValue2 &value);

struct SInfotainmentRecorderInternalData1 {
    SNavData4 m_0;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SInfotainmentRecorderInternalData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SInfotainmentRecorderInternalData1 &value);

struct SInfotainmentRecorderInternalData2 {
    SNavData4 m_0;
    int m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SInfotainmentRecorderInternalData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SInfotainmentRecorderInternalData2 &value);

#endif
