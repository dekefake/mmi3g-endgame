#ifndef CARSUSPENSIONCONTROLPAYLOAD_H
#define CARSUSPENSIONCONTROLPAYLOAD_H

#include "CHBPayloadStream.h"

enum ECarSuspensionControlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue1 &value);

enum ECarSuspensionControlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue2 &value);

enum ECarSuspensionControlValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue3 &value);

enum ECarSuspensionControlValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue4 &value);

struct SCarSuspensionControlData1 {
    ECarSuspensionControlValue4 m_0;
    ECarSuspensionControlValue4 m_4;
    ECarSuspensionControlValue4 m_8;
    ECarSuspensionControlValue4 m_12;
    ECarSuspensionControlValue4 m_16;
    ECarSuspensionControlValue4 m_20;
    ECarSuspensionControlValue4 m_24;
    ECarSuspensionControlValue4 m_28;
    ECarSuspensionControlValue4 m_32;
    ECarSuspensionControlValue4 m_36;
    ECarSuspensionControlValue4 m_40;
    ECarSuspensionControlValue4 m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarSuspensionControlData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarSuspensionControlData1 &value);

enum ECarSuspensionControlValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue5 &value);

enum ECarSuspensionControlValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue6 &value);

struct SCarSuspensionControlData2 {
    ECarSuspensionControlValue5 m_0;
    ECarSuspensionControlValue6 m_4;
    ECarSuspensionControlValue4 m_8;
    ECarSuspensionControlValue4 m_12;
    ECarSuspensionControlValue4 m_16;
    ECarSuspensionControlValue4 m_20;
    ECarSuspensionControlValue4 m_24;
    ECarSuspensionControlValue4 m_28;
    ECarSuspensionControlValue4 m_32;
    ECarSuspensionControlValue4 m_36;
    ECarSuspensionControlValue4 m_40;
    ECarSuspensionControlValue4 m_44;
    ECarSuspensionControlValue4 m_48;
    ECarSuspensionControlValue4 m_52;
    ECarSuspensionControlValue4 m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarSuspensionControlData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarSuspensionControlData2 &value);

struct CSPHCarSuspensionControlResponse {
    SCarSuspensionControlData1 m_0;
    ECarSuspensionControlValue1 m_48;
    ECarSuspensionControlValue1 m_52;
    ECarSuspensionControlValue1 m_56;
    ECarSuspensionControlValue1 m_60;
    ECarSuspensionControlValue1 m_64;
    ECarSuspensionControlValue1 m_68;
    ECarSuspensionControlValue1 m_72;
    ECarSuspensionControlValue1 m_76;
    ECarSuspensionControlValue1 m_80;
    ECarSuspensionControlValue1 m_84;
    ECarSuspensionControlValue1 m_88;
    SCarSuspensionControlData2 m_92;
    ECarSuspensionControlValue2 m_152;
    ECarSuspensionControlValue3 m_156;
    ECarSuspensionControlValue3 m_160;
    unsigned m_164;
    unsigned m_168;
    unsigned m_172;
    unsigned m_176;
    unsigned m_180;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarSuspensionControlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarSuspensionControlResponse &value);

struct CSPHCarSuspensionControlRequest {
    ECarSuspensionControlValue1 m_0;
    ECarSuspensionControlValue2 m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarSuspensionControlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarSuspensionControlRequest &value);

#endif
