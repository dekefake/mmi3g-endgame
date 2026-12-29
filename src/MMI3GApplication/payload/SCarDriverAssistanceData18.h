#ifndef SCARDRIVERASSISTANCEDATA18_H
#define SCARDRIVERASSISTANCEDATA18_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue18.h"

struct SCarDriverAssistanceData18 {
    ECarDriverAssistanceValue18 m_0;
    ECarDriverAssistanceValue18 m_4;
    ECarDriverAssistanceValue18 m_8;
    ECarDriverAssistanceValue18 m_12;
    ECarDriverAssistanceValue18 m_16;
    ECarDriverAssistanceValue18 m_20;
    ECarDriverAssistanceValue18 m_24;
    ECarDriverAssistanceValue18 m_28;
    ECarDriverAssistanceValue18 m_32;
    ECarDriverAssistanceValue18 m_36;
    ECarDriverAssistanceValue18 m_40;
    ECarDriverAssistanceValue18 m_44;
    ECarDriverAssistanceValue18 m_48;
    ECarDriverAssistanceValue18 m_52;
    ECarDriverAssistanceValue18 m_56;
    ECarDriverAssistanceValue18 m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData18 &value);

#endif
