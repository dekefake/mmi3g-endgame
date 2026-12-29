#ifndef EDISPLAYMGMTINTERNALCTRLVALUE1_H
#define EDISPLAYMGMTINTERNALCTRLVALUE1_H

#include "CHBPayloadStream.h"

enum EDisplayMgmtInternalCtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayMgmtInternalCtrlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDisplayMgmtInternalCtrlValue1 &value);

#endif
