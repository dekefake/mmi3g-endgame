#ifndef EDSISHELLVALUE1_H
#define EDSISHELLVALUE1_H

#include "CHBPayloadStream.h"

enum EDSIShellValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDSIShellValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDSIShellValue1 &value);

#endif
