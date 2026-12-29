#ifndef HDTUNERPAYLOAD_H
#define HDTUNERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SBrowserListenerData8.h"

enum EHDTunerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHDTunerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHDTunerValue1 &value);

struct CSGHDTunerResponse {
    EHDTunerValue1 m_0;
    SBrowserListenerData8 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerResponse &value);

struct SHDTunerData1 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHDTunerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHDTunerData1 &value);

struct CSGHDTunerRequest {
    EHDTunerValue1 m_0;
    SHDTunerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerRequest &value);

#endif
