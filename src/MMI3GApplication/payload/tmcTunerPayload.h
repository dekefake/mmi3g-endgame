#ifndef TMCTUNERPAYLOAD_H
#define TMCTUNERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CNavLocation.h"

enum ETMCTunerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETMCTunerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETMCTunerValue1 &value);

struct SPowerOnOffData1 {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPowerOnOffData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SPowerOnOffData1 &value);

struct CSNCTMCTunerRequest {
    unsigned m_0;
    bool m_4;
    SPowerOnOffData1 m_8;
    unsigned short m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCTMCTunerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCTMCTunerRequest &value);

#endif
