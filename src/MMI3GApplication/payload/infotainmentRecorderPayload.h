#ifndef INFOTAINMENTRECORDERPAYLOAD_H
#define INFOTAINMENTRECORDERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"

enum EInfotainmentRecorderValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EInfotainmentRecorderValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EInfotainmentRecorderValue1 &value);

struct CSPHInfotainmentRecorderRequest {
    CHBString m_0;
    bool m_4;
    bool m_5;
    bool m_6;
    bool m_7;
    int m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    CHBString m_48;
    int m_52;
    int m_56;
    bool m_60;
    EInfotainmentRecorderValue1 m_64;
    unsigned m_68;
    unsigned short m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHInfotainmentRecorderRequest &value);

#endif
