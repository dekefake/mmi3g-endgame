#ifndef SMEDIADIAGNOSISDATA2_H
#define SMEDIADIAGNOSISDATA2_H

#include "CHBPayloadStream.h"

struct SMediaDiagnosisData2 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData2 &value);

#endif
