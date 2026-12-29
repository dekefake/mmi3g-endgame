#ifndef SWDLDEVCTRLPAYLOAD_H
#define SWDLDEVCTRLPAYLOAD_H

#include "CHBPayloadStream.h"

enum ESwdlDevCtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDevCtrlValue1 &value);

enum ESwdlDevCtrlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDevCtrlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlDevCtrlValue2 &value);

#endif
