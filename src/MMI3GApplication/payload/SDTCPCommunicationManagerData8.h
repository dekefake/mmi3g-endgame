#ifndef SDTCPCOMMUNICATIONMANAGERDATA8_H
#define SDTCPCOMMUNICATIONMANAGERDATA8_H

#include "CHBPayloadStream.h"
#include "SMapviewerData1.h"

struct SDTCPCommunicationManagerData8 {
    SMapviewerData1 m_0;
    bool m_2;
    bool m_3;
    bool m_4;
    bool m_5;
    bool m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData8 &value);

#endif
