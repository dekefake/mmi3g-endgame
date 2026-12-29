#ifndef SDABTUNERENGINEERINGDATA8_H
#define SDABTUNERENGINEERINGDATA8_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDABTunerEngineeringValue10.h"
#include "EDABTunerEngineeringValue11.h"
#include "EDABTunerEngineeringValue7.h"
#include "EDABTunerEngineeringValue8.h"
#include "EDABTunerEngineeringValue9.h"
#include "STmcData1.h"

struct SDABTunerEngineeringData8 {
    EDABTunerEngineeringValue7 m_0;
    STmcData1 m_4;
    STmcData1 m_5;
    CHBString m_8;
    EDABTunerEngineeringValue8 m_12;
    EDABTunerEngineeringValue9 m_16;
    EDABTunerEngineeringValue10 m_20;
    STmcData1 m_24;
    STmcData1 m_25;
    STmcData1 m_26;
    STmcData1 m_27;
    EDABTunerEngineeringValue11 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData8 &value);

#endif
