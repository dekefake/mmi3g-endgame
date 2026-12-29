#ifndef TTSPAYLOAD_H
#define TTSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETTSValue1.h"
#include "ETTSValue8.h"
#include "SMapviewerData1.h"

enum ETTSValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue2 &value);

enum ETTSValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue3 &value);

enum ETTSValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue4 &value);

enum ETTSValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue5 &value);

enum ETTSValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue6 &value);

enum ETTSValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue7 &value);

enum ETTSValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue9 &value);

enum ETTSValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue10 &value);

enum ETTSValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue11 &value);

enum ETTSValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue12 &value);

enum ETTSValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue13 &value);

enum ETTSValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue14 &value);

enum ETTSValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue15 &value);

enum ETTSValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue16 &value);

enum ETTSValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue17 &value);

enum ETTSValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue18 &value);

struct STTSData1 {
    ETTSValue6 m_0;
    ETTSValue7 m_4;
    bool m_8;
    CHBString m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData1 &value);

struct STTSData2 {
    SMapviewerData1 m_0;
    ETTSValue8 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData2 &value);

struct STTSData3 {
    ETTSValue9 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData3 &value);

struct STTSData4 {
    CHBString m_0;
    CHBString m_4;
    ETTSValue3 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData4 &value);

struct STTSData5 {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    ETTSValue12 m_20;
    ETTSValue13 m_24;
    ETTSValue14 m_28;
    ETTSValue15 m_32;
    ETTSValue16 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData5 &value);

struct STTSData6 {
    ETTSValue17 m_0;
    CHBString m_4;
    ETTSValue18 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData6 &value);

struct STTSData7 {
    ETTSValue10 m_0;
    CHBString m_4;
    CHBString m_8;
    ETTSValue3 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData7 &value);

enum ETTSValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue19 &value);

enum ETTSValue20 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue20 &value);

enum ETTSValue21 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue21 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue21 &value);

enum ETTSValue22 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue22 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue22 &value);

struct CSPHTTSRequest {
    ETTSValue20 m_0;
    bool m_4;
    ETTSValue21 m_8;
    ETTSValue22 m_12;
    CHBString m_16;
    bool m_20;
    CHBString m_24;
    CHBString m_28;
    int m_32;
    int m_36;
    int m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTTSRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTTSRequest &value);

enum ETTSValue23 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue23 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue23 &value);

struct STTSData8 {
    bool m_0;
    ETTSValue23 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STTSData8 &value);

#endif
