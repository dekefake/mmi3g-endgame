#ifndef ESELFDIAGNOSISTRIGGERVALUE3_H
#define ESELFDIAGNOSISTRIGGERVALUE3_H

#include "CHBPayloadStream.h"

enum ESelfDiagnosisTriggerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue3 &value);

#endif
