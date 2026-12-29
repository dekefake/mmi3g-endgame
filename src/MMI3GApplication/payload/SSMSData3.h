#ifndef SSMSDATA3_H
#define SSMSDATA3_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData3 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData3 &value);

#endif
