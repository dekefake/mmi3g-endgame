#ifndef SSMSDATA11_H
#define SSMSDATA11_H

#include "CHBPayloadStream.h"
#include "EAudioManagementValue7.h"
#include "ESMSValue5.h"

struct SSMSData11 {
    EAudioManagementValue7 m_0;
    ESMSValue5 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSMSData11 &value);

#endif
