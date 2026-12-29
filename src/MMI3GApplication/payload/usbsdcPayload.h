#ifndef USBSDCPAYLOAD_H
#define USBSDCPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum EUSBSDCValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue1 &value);

enum EUSBSDCValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue2 &value);

enum EUSBSDCValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue3 &value);

enum EUSBSDCValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue4 &value);

struct CSPUSBSDCRequest {
    CHBString m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPUSBSDCRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPUSBSDCRequest &value);

#endif
