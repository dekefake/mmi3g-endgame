#ifndef SMLDEVICEINFODATA1_H
#define SMLDEVICEINFODATA1_H

#include "CHBPayloadStream.h"

struct SMlDeviceInfoData1 {
    bool m_0;
    bool m_1;
    bool m_2;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMlDeviceInfoData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMlDeviceInfoData1 &value);

#endif
