#ifndef TELEPHONYDEVICESWUPDATEPAYLOAD_H
#define TELEPHONYDEVICESWUPDATEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "PhoneValue40.h"

enum PhoneValue0 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue0 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue0 &value);

enum PhoneValue52 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue52 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue52 &value);

enum ETelephonyDeviceSWUpdateValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue1 &value);

enum PhoneValue288 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue288 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue288 &value);

enum PhoneValue280 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue280 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue280 &value);

enum PhoneValue216 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue216 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue216 &value);

enum PhoneValue424 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue424 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue424 &value);

enum PhoneValue388 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue388 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue388 &value);

enum PhoneValue384 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue384 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue384 &value);

enum PhoneValue392 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue392 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue392 &value);

enum PhoneValue396 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue396 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue396 &value);

enum PhoneValue400 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue400 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue400 &value);

enum PhoneValue420 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue420 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue420 &value);

enum PhoneValue264 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue264 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue264 &value);

enum PhoneValue268 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue268 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue268 &value);

enum PhoneValue272 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue272 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue272 &value);

enum PhoneValue292 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue292 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue292 &value);

enum PhoneValue276 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue276 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue276 &value);

enum ETelephonyDeviceSWUpdateValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue2 &value);

enum ETelephonyDeviceSWUpdateValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue3 &value);

enum ETelephonyDeviceSWUpdateValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue4 &value);

struct CSGTelephonyDeviceSWUpdateResponse {
    bool m_0;
    int m_4;
    ETelephonyDeviceSWUpdateValue4 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceSWUpdateResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyDeviceSWUpdateResponse &value);

#endif
