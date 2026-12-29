#ifndef TELEPHONYDEVICEDIALUPPAYLOAD_H
#define TELEPHONYDEVICEDIALUPPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum ETelephonyDeviceDialUpValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceDialUpValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceDialUpValue1 &value);

enum ETelephonyDeviceDialUpValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceDialUpValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceDialUpValue2 &value);

struct STelephonyDeviceDialUpData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyDeviceDialUpData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STelephonyDeviceDialUpData1 &value);

struct STelephonyDeviceDialUpData2 {
    char m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyDeviceDialUpData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STelephonyDeviceDialUpData2 &value);

struct CSGTelephonyDeviceDialUpRequest {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    STelephonyDeviceDialUpData2 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceDialUpRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyDeviceDialUpRequest &value);

#endif
