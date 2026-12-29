#ifndef SSMSDATA12_H
#define SSMSDATA12_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData12 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData12 &value);

#endif
