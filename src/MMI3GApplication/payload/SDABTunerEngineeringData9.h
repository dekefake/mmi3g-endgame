#ifndef SDABTUNERENGINEERINGDATA9_H
#define SDABTUNERENGINEERINGDATA9_H

#include "CHBPayloadStream.h"
#include "EDABTunerEngineeringValue5.h"
#include "EDABTunerEngineeringValue6.h"

struct SDABTunerEngineeringData9 {
    EDABTunerEngineeringValue5 m_0;
    EDABTunerEngineeringValue6 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData9 &value);

#endif
