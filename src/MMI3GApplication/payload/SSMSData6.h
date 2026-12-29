#ifndef SSMSDATA6_H
#define SSMSDATA6_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData6 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData6 &value);

#endif
