#ifndef CBTDEVICEADDRESS_H
#define CBTDEVICEADDRESS_H

#include "CHBPayloadStream.h"

struct CBTDeviceAddress {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceAddress &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBTDeviceAddress &value);

#endif
