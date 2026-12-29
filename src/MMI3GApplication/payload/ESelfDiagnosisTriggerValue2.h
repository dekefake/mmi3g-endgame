#ifndef ESELFDIAGNOSISTRIGGERVALUE2_H
#define ESELFDIAGNOSISTRIGGERVALUE2_H

#include "CHBPayloadStream.h"

enum ESelfDiagnosisTriggerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue2 &value);

#endif
