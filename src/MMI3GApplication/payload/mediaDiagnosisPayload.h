#ifndef MEDIADIAGNOSISPAYLOAD_H
#define MEDIADIAGNOSISPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SMediaDiagnosisData2.h"

struct SMediaDiagnosisData1 {
    int m_data[18];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData1 &value);

struct SMediaDiagnosisData3 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData3 &value);

struct SMediaDiagnosisData4 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData4 &value);

enum EMediaDiagnosisValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue1 &value);

enum EMediaDiagnosisValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue2 &value);

enum EMediaDiagnosisValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue3 &value);

enum EMediaDiagnosisValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue4 &value);

enum EMediaDiagnosisValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue5 &value);

enum EMediaDiagnosisValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue6 &value);

enum EMediaDiagnosisValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue7 &value);

enum EMediaDiagnosisValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue8 &value);

enum EMediaDiagnosisValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue9 &value);

enum EMediaDiagnosisValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue10 &value);

enum EMediaDiagnosisValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue11 &value);

struct CSPHMediaDiagnosisResponse {
    int m_0;
    EMOSTServiceBrokerValue1 m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDiagnosisResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDiagnosisResponse &value);

struct CSPHMediaDiagnosisRequest {
    bool m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDiagnosisRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDiagnosisRequest &value);

#endif
