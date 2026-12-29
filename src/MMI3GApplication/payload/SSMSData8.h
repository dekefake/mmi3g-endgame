#ifndef SSMSDATA8_H
#define SSMSDATA8_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData8 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData8 &value);

#endif
