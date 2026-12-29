#ifndef SSMSDATA9_H
#define SSMSDATA9_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData9 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData9 &value);

#endif
