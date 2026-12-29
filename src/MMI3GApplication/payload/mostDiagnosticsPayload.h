#ifndef MOSTDIAGNOSTICSPAYLOAD_H
#define MOSTDIAGNOSTICSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SNetBlockInformationData1.h"
#include "SNetBlockInformationData2.h"
#include "SNetBlockInformationData3.h"

struct CHBMOSTDiagnosticsResponse {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    SNetBlockInformationData1 m_20;
    bool m_40;
    unsigned m_44;
    int m_48;
    SNetBlockInformationData2 m_52;
    SNetBlockInformationData3 m_64;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTDiagnosticsResponse &value);

enum EMOSTDiagnosticsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTDiagnosticsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTDiagnosticsValue1 &value);

enum EMOSTDiagnosticsValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTDiagnosticsValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTDiagnosticsValue2 &value);

#endif
