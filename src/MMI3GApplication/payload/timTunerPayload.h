#ifndef TIMTUNERPAYLOAD_H
#define TIMTUNERPAYLOAD_H

#include "CHBPayloadStream.h"

enum ETIMTunerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue1 &value);

enum ETIMTunerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue2 &value);

struct STIMTunerData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData1 &value);

struct STIMTunerData2 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData2 &value);

struct STIMTunerData3 {
    short m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData3 &value);

struct STIMTunerData4 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData4 &value);

enum ETIMTunerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue3 &value);

enum ETIMTunerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue4 &value);

struct CSPHTIMTunerRequest {
    ETIMTunerValue3 m_0;
    bool m_4;
    STIMTunerData1 m_8;
    ETIMTunerValue4 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTIMTunerRequest &value);

#endif
