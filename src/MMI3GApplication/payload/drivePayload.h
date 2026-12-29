#ifndef DRIVEPAYLOAD_H
#define DRIVEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EDriveControlValue1.h"
#include "EDriveControlValue7.h"
#include "EMOSTServiceBrokerValue1.h"

enum EDriveValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveValue1 &value);

enum EDriveValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveValue2 &value);

enum EDriveValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveValue3 &value);

struct CSGDriveRequest {
    EMOSTServiceBrokerValue1 m_0;
    unsigned m_4;
    unsigned m_8;
    EDriveControlValue1 m_12;
    EDriveControlValue7 m_16;
    EMOSTServiceBrokerValue1 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveRequest &value);

#endif
