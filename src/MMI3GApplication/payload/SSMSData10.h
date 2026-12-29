#ifndef SSMSDATA10_H
#define SSMSDATA10_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData10 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData10 &value);

#endif
