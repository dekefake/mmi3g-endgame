#ifndef SCARKOMBIDATA2_H
#define SCARKOMBIDATA2_H

#include "CHBPayloadStream.h"
#include "ECarKombiValue8.h"

struct SCarKombiData2 {
    ECarKombiValue8 m_0;
    ECarKombiValue8 m_4;
    ECarKombiValue8 m_8;
    ECarKombiValue8 m_12;
    ECarKombiValue8 m_16;
    ECarKombiValue8 m_20;
    ECarKombiValue8 m_24;
    ECarKombiValue8 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarKombiData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarKombiData2 &value);

#endif
