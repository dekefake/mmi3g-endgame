#ifndef SSMSDATA1_H
#define SSMSDATA1_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "ESMSValue6.h"
#include "SMapviewerData1.h"

struct SSMSData1 {
    EAudioManagementValue7 m_0;
    ESMSValue6 m_4;
    SMapviewerData1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData1 &value);

#endif
