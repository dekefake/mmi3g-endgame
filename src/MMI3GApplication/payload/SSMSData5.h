#ifndef SSMSDATA5_H
#define SSMSDATA5_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "SMapviewerData1.h"

struct SSMSData5 {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData5 &value);

#endif
