#ifndef DATADISPLAYENGINEERINGPAYLOAD_H
#define DATADISPLAYENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SDABTunerEngineeringData8.h"
#include "SDABTunerEngineeringData9.h"
#include "STmcData1.h"

enum EDataDisplayEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue1 &value);

enum EDataDisplayEngineeringValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue2 &value);

struct CDDValues {
    EDataDisplayEngineeringValue1 m_0;
    SDABTunerEngineeringData8 m_4;
    STmcData1 m_36;
    STmcData1 m_37;
    SDABTunerEngineeringData9 m_40;
    SDABTunerEngineeringData9 m_48;
    SDABTunerEngineeringData9 m_56;
    EDataDisplayEngineeringValue2 m_64;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDDValues &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDDValues &value);

enum EDataDisplayEngineeringValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue3 &value);

enum EDataDisplayEngineeringValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue4 &value);

enum EDataDisplayEngineeringValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue5 &value);

enum EDataDisplayEngineeringValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue6 &value);

struct CSPHDataDisplayEngineeringRequest {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDataDisplayEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDataDisplayEngineeringRequest &value);

#endif
