#ifndef SCRADLEDIAGNOSEPAYLOAD_H
#define SCRADLEDIAGNOSEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SPhonoConvData1.h"

enum ESCradleDiagnoseValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESCradleDiagnoseValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESCradleDiagnoseValue1 &value);

enum ESCradleDiagnoseValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESCradleDiagnoseValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESCradleDiagnoseValue2 &value);

struct CSCradleDiagnoseResponse {
    unsigned m_0;
    unsigned m_4;
    ESCradleDiagnoseValue1 m_8;
    ESCradleDiagnoseValue2 m_12;
    SPhonoConvData1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSCradleDiagnoseResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSCradleDiagnoseResponse &value);

enum ESCradleDiagnoseValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESCradleDiagnoseValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESCradleDiagnoseValue3 &value);

struct CSCradleDiagnoseRequest {
    ESCradleDiagnoseValue3 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSCradleDiagnoseRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSCradleDiagnoseRequest &value);

#endif
