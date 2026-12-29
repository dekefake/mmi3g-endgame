#ifndef SCARKOMBIDATA1_H
#define SCARKOMBIDATA1_H

#include "CHBPayloadStream.h"
#include "ECarKombiValue8.h"

struct SCarKombiData1 {
    ECarKombiValue8 m_0;
    ECarKombiValue8 m_4;
    ECarKombiValue8 m_8;
    ECarKombiValue8 m_12;
    ECarKombiValue8 m_16;
    ECarKombiValue8 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarKombiData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarKombiData1 &value);

#endif
