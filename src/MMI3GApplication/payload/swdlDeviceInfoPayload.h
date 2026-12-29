#ifndef SWDLDEVICEINFOPAYLOAD_H
#define SWDLDEVICEINFOPAYLOAD_H

#include "CHBPayloadStream.h"

enum ESwdlDeviceInfoValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDeviceInfoValue1 &value);

enum ESwdlDeviceInfoValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDeviceInfoValue2 &value);

#endif
