#ifndef MLDEVICEINFOPAYLOAD_H
#define MLDEVICEINFOPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "SMlDeviceInfoData1.h"

struct CSPHMlDeviceInfoRequest {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMlDeviceInfoRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMlDeviceInfoRequest &value);

struct SMlDeviceInfoData2 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
    bool m_4;
    unsigned short m_6;
    unsigned short m_8;
    bool m_10;
    bool m_11;
    bool m_12;
    bool m_13;
    bool m_14;
    unsigned short m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    bool m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMlDeviceInfoData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMlDeviceInfoData2 &value);

#endif
