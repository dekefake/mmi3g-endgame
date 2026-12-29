#ifndef MEDIARECORDERDIAGNOSISPAYLOAD_H
#define MEDIARECORDERDIAGNOSISPAYLOAD_H

#include "CHBPayloadStream.h"

enum EMediaRecorderDiagnosisValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue1 &value);

enum EMediaRecorderDiagnosisValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue2 &value);

enum EMediaRecorderDiagnosisValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue3 &value);

enum EMediaRecorderDiagnosisValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue4 &value);

struct CSPHMediaRecorderDiagnosisResponse {
    unsigned m_0;
    unsigned m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderDiagnosisResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaRecorderDiagnosisResponse &value);

struct CSPHMediaRecorderDiagnosisRequest {
    bool m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderDiagnosisRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaRecorderDiagnosisRequest &value);

struct SMediaRecorderDiagnosisData1 {
    unsigned short m_0;
    bool m_2;
    bool m_3;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaRecorderDiagnosisData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaRecorderDiagnosisData1 &value);

#endif
