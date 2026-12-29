#ifndef SSMSDATA7_H
#define SSMSDATA7_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData7 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData7 &value);

#endif
