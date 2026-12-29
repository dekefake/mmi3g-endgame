#ifndef SSMSDATA2_H
#define SSMSDATA2_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData2 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData2 &value);

#endif
