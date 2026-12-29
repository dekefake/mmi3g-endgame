#ifndef SBTDATA5_H
#define SBTDATA5_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMmeBrowseValue4.h"
#include "SMapviewerData2.h"

struct SBtData5 {
    SMapviewerData2 m_0;
    SMapviewerData2 m_8;
    CHBString m_16;
    EMmeBrowseValue4 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData5 &value);

#endif
