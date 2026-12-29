#ifndef DRIVECONTROLPAYLOAD_H
#define DRIVECONTROLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EDriveControlValue1.h"
#include "EDriveControlValue7.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SDvdData3.h"

enum EDriveControlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue2 &value);

enum EDriveControlValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue3 &value);

enum EDriveControlValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue4 &value);

enum EDriveControlValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue5 &value);

enum EDriveControlValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue6 &value);

struct SDvdData2 {
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDvdData2 &value);

struct CSGDriveControlResponse {
    EDriveControlValue2 m_0;
    EDriveControlValue3 m_4;
    EDriveControlValue4 m_8;
    SDvdData2 m_12;
    EDriveControlValue5 m_52;
    EMOSTServiceBrokerValue1 m_56;
    EDriveControlValue6 m_60;
    SDvdData3 m_64;
    EDriveControlValue1 m_108;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveControlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveControlResponse &value);

struct CSGDriveControlRequest {
    EMOSTServiceBrokerValue1 m_0;
    EDriveControlValue1 m_4;
    EDriveControlValue7 m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveControlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveControlRequest &value);

#endif
