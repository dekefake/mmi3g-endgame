#ifndef MICROPHONEPAYLOAD_H
#define MICROPHONEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "SBtData4.h"

enum EMicrophoneValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue1 &value);

enum EMicrophoneValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue2 &value);

enum EMicrophoneValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue3 &value);

enum EMicrophoneValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue4 &value);

struct CSGMicrophoneResponse {
    EMicrophoneValue2 m_0;
    EMicrophoneValue1 m_4;
    EMicrophoneValue4 m_8;
    EMicrophoneValue3 m_12;
    SBtData4 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMicrophoneResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMicrophoneResponse &value);

enum EMicrophoneValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue5 &value);

struct CSGMicrophoneRequest {
    EMicrophoneValue5 m_0;
    EMicrophoneValue3 m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMicrophoneRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMicrophoneRequest &value);

enum EMicrophoneValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue6 &value);

struct SMicrophoneData1 {
    CHBString m_0;
    CHBString m_4;
    EMicrophoneValue6 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMicrophoneData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMicrophoneData1 &value);

class CSGVersionInfoClientResponse {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_08fba7fc");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVersionInfoClientResponse &value);

class SMicrophoneData2 {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_08fba98c");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMicrophoneData2 &value);

#endif
