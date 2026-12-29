#ifndef MAPENGINEERINGPAYLOAD_H
#define MAPENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "CNaviContainer.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SMapviewerData1.h"
#include "SNavData31.h"
#include "SNavData4.h"

struct CSPHMapEngineeringResponse {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    unsigned short m_6;
    unsigned short m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapEngineeringResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMapEngineeringResponse &value);

struct CSPHMapEngineeringRequest {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMapEngineeringRequest &value);

struct SMapEngineeringData1 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData1 &value);

struct SMapEngineeringData2 {
    EMOSTServiceBrokerValue1 m_0;
    SNavData4 m_4;
    CNaviContainer m_12;
    SMapEngineeringData1 m_116;
    CHBString m_132;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData2 &value);

struct SMapEngineeringData3 {
    SNavData31 m_0;
    int m_16;
    unsigned m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData3 &value);

struct SMapEngineeringData4 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData4 &value);

struct SMapEngineeringData5 {
    int m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData5 &value);

struct SMapEngineeringData6 {
    SMapEngineeringData4 m_0;
    SMapviewerData1 m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData6 &value);

#endif
