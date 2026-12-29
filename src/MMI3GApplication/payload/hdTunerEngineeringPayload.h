#ifndef HDTUNERENGINEERINGPAYLOAD_H
#define HDTUNERENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"

enum EHDTunerEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHDTunerEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHDTunerEngineeringValue1 &value);

struct SHDTunerEngineeringData1 {
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHDTunerEngineeringData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHDTunerEngineeringData1 &value);

struct CSGHDTunerEngineeringResponse {
    SHDTunerEngineeringData1 m_0;
    EHDTunerEngineeringValue1 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerEngineeringResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerEngineeringResponse &value);

struct CSGHDTunerEngineeringRequest {
    bool m_0;
    EHDTunerEngineeringValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerEngineeringRequest &value);

#endif
