#ifndef MMEDVDPAYLOAD_H
#define MMEDVDPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMmeDVDValue3.h"
#include "EMmeDVDValue4.h"
#include "EMmeDVDValue5.h"
#include "SMapviewerData2.h"

struct SMmeDVDData1 {
    short m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData1 &value);

struct SMmeDVDData2 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData2 &value);

struct SMmeDVDData3 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData3 &value);

enum EMmeDVDValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue1 &value);

struct SMmeDVDData4 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData4 &value);

enum EMmeDVDValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue2 &value);

struct CSGMmeDVDRequest {
    SMmeDVDData1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    SMmeDVDData1 m_20;
    EMmeDVDValue5 m_24;
    int m_28;
    int m_32;
    SMapviewerData2 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDVDRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDVDRequest &value);

#endif
