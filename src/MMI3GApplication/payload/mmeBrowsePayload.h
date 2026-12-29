#ifndef MMEBROWSEPAYLOAD_H
#define MMEBROWSEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMmeBrowseValue4.h"
#include "EMmeDVDValue3.h"
#include "EMmeDVDValue4.h"
#include "SBtData5.h"
#include "SBtData6.h"
#include "SMapviewerData2.h"

enum EMmeBrowseValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue1 &value);

enum EMmeBrowseValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue2 &value);

enum EMmeBrowseValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue3 &value);

struct SMmeBrowseData1 {
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData1 &value);

struct SMmeBrowseData2 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData2 &value);

struct SMmeBrowseData3 {
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData3 &value);

struct CSGMmeRipPayload {
    SMmeBrowseData1 m_0;
    SBtData5 m_52;
    SMapviewerData2 m_76;
    EMmeBrowseValue2 m_84;
    EMmeBrowseValue1 m_88;
    SBtData6 m_92;
    EMmeBrowseValue3 m_100;
    SMmeBrowseData2 m_104;
    EMmeDVDValue3 m_128;
    EMmeDVDValue4 m_132;
    SMmeBrowseData3 m_136;
    unsigned m_168;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeRipPayload &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeRipPayload &value);

enum EMmeBrowseValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue5 &value);

enum EMmeBrowseValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue6 &value);

enum EMmeBrowseValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue7 &value);

enum EMmeBrowseValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue8 &value);

struct CSGMmeBrowseResponse {
    SMapviewerData2 m_0;
    SMapviewerData2 m_8;
    int m_16;
    EMmeDVDValue3 m_20;
    EMmeDVDValue4 m_24;
    SMapviewerData2 m_28;
    EMmeBrowseValue8 m_36;
    SMapviewerData2 m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeBrowseResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeBrowseResponse &value);

struct CSGMmeBrowseRequest {
    SMapviewerData2 m_0;
    SMapviewerData2 m_8;
    CHBString m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeBrowseRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeBrowseRequest &value);

enum EMmeBrowseValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue9 &value);

enum EMmeBrowseValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue10 &value);

struct SMmeBrowseData4 {
    EMmeBrowseValue9 m_0;
    int m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData4 &value);

struct SMmeBrowseData5 {
    SMapviewerData2 m_0;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData5 &value);

struct SMmeBrowseData6 {
    SMapviewerData2 m_0;
    SMapviewerData2 m_8;
    unsigned m_16;
    unsigned m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData6 &value);

struct SMmeBrowseData7 {
    SMapviewerData2 m_0;
    EMOSTServiceBrokerValue1 m_8;
    EMmeBrowseValue10 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData7 &value);

#endif
