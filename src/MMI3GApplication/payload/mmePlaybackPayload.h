#ifndef MMEPLAYBACKPAYLOAD_H
#define MMEPLAYBACKPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMmeDVDValue5.h"
#include "EMmePlaybackValue10.h"
#include "EMmePlaybackValue11.h"
#include "SMapviewerData2.h"

enum EMmePlaybackValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue1 &value);

enum EMmePlaybackValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue2 &value);

enum EMmePlaybackValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue3 &value);

enum EMmePlaybackValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue4 &value);

enum EMmePlaybackValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue5 &value);

enum EMmePlaybackValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue6 &value);

enum EMmePlaybackValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue7 &value);

struct SMmePlaybackData1 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData1 &value);

enum EMmePlaybackValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue8 &value);

enum EMmePlaybackValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue9 &value);

struct SMmePlaybackData2 {
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData2 &value);

struct CSGMmePlaybackRequest {
    EMmePlaybackValue1 m_0;
    EMmePlaybackValue8 m_4;
    int m_8;
    unsigned m_12;
    SMapviewerData2 m_16;
    EMOSTServiceBrokerValue1 m_24;
    unsigned m_28;
    EMOSTServiceBrokerValue1 m_32;
    SMapviewerData2 m_36;
    CHBString m_44;
    EMmePlaybackValue2 m_48;
    EMmePlaybackValue3 m_52;
    EMmePlaybackValue4 m_56;
    unsigned m_60;
    CHBString m_64;
    unsigned m_68;
    SMapviewerData2 m_72;
    EMmeDVDValue5 m_80;
    SMapviewerData2 m_84;
    SMmePlaybackData1 m_92;
    EMmePlaybackValue9 m_112;
    SMmePlaybackData2 m_116;
    CHBString m_156;
    SMapviewerData2 m_160;
    EMOSTServiceBrokerValue1 m_168;
    int m_172;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmePlaybackRequest &value);

enum EMmePlaybackValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue12 &value);

enum EMmePlaybackValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue13 &value);

enum EMmePlaybackValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue14 &value);

enum EMmePlaybackValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue15 &value);

struct SMmePlaybackData3 {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData3 &value);

struct SMmePlaybackData4 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData4 &value);

enum EMmePlaybackValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue16 &value);

struct SMmePlaybackData5 {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    EMmePlaybackValue16 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData5 &value);

struct SMmePlaybackData6 {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData6 &value);

struct SMmePlaybackData7 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData7 &value);

class CSGNADTelephonyResponse {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_0846a484");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNADTelephonyResponse &value);

class SMmePlaybackData8 {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_0846a664");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData8 &value);

enum EMmePlaybackValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue17 &value);

enum EMmePlaybackValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue18 &value);

struct SMmePlaybackData9 {
    CHBString m_0;
    EMmePlaybackValue17 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData9 &value);

struct SMmePlaybackData10 {
    EMmePlaybackValue18 m_0;
    EMmePlaybackValue18 m_4;
    EMmePlaybackValue18 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData10 &value);

#endif
