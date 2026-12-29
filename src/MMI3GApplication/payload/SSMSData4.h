#ifndef SSMSDATA4_H
#define SSMSDATA4_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData4 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData4 &value);

#endif
