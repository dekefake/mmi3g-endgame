#ifndef USBDEVICEINFOPAYLOAD_H
#define USBDEVICEINFOPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SMlDeviceInfoData1.h"

enum EUsbDeviceInfoValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUsbDeviceInfoValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EUsbDeviceInfoValue1 &value);

struct CSPHUsbDeviceInfoRequest {
    SMlDeviceInfoData1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHUsbDeviceInfoRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHUsbDeviceInfoRequest &value);

#endif
