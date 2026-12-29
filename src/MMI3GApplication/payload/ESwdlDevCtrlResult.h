#ifndef ESWDLDEVCTRLRESULT_H
#define ESWDLDEVCTRLRESULT_H

#include "CHBPayloadStream.h"

enum ESwdlDevCtrlResult {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDevCtrlResult &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlDevCtrlResult &value);

#endif
