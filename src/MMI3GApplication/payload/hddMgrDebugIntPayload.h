#ifndef HDDMGRDEBUGINTPAYLOAD_H
#define HDDMGRDEBUGINTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "EHddMgrIntValue1.h"
#include "EHddMgrIntValue2.h"
#include "EHddMgrIntValue3.h"
#include "EHddMgrIntValue6.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ESwdlDevCtrlResult.h"
#include "SMapviewerData2.h"

struct CHddMgrDebugIntResponse {
    unsigned m_0;
    ESwdlDevCtrlResult m_4;
    EHddMgrIntValue6 m_8;
    ESwdlDevCtrlResult m_12;
    ESwdlDevCtrlResult m_16;
    ESwdlDevCtrlResult m_20;
    ESwdlDevCtrlResult m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrDebugIntResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrDebugIntResponse &value);

struct SHddMgrDebugIntData2 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData2 &value);

struct CHddMgrDebugIntRequest {
    unsigned m_0;
    EHddMgrIntValue3 m_4;
    int m_8;
    EHddMgrIntValue1 m_12;
    SHddMgrDebugIntData2 m_16;
    EMOSTServiceBrokerValue1 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrDebugIntRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrDebugIntRequest &value);

enum EHddMgrDebugIntValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue1 &value);

enum EHddMgrDebugIntValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue2 &value);

enum EHddMgrDebugIntValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue3 &value);

enum EHddMgrDebugIntValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue4 &value);

enum EHddMgrDebugIntValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue5 &value);

enum EHddMgrDebugIntValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue6 &value);

struct SHddMgrDebugIntData1 {
    CHBString m_0;
    CHBString m_4;
    SMapviewerData2 m_8;
    SMapviewerData2 m_16;
    SMapviewerData2 m_24;
    SMapviewerData2 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData1 &value);

struct SHddMgrDebugIntData3 {
    EMOSTServiceBrokerValue1 m_0;
    EHddMgrIntValue3 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData3 &value);

struct SHddMgrDebugIntData4 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EHddMgrDebugIntValue1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData4 &value);

struct SHddMgrDebugIntData5 {
    SHddMgrDebugIntData4 m_0;
    SHddMgrDebugIntData4 m_20;
    SHddMgrDebugIntData4 m_40;
    SHddMgrDebugIntData4 m_60;
    SHddMgrDebugIntData4 m_80;
    SHddMgrDebugIntData4 m_100;
    SHddMgrDebugIntData4 m_120;
    SHddMgrDebugIntData4 m_140;
    SHddMgrDebugIntData4 m_160;
    SHddMgrDebugIntData4 m_180;
    SHddMgrDebugIntData4 m_200;
    SHddMgrDebugIntData4 m_220;
    SHddMgrDebugIntData4 m_240;
    SHddMgrDebugIntData4 m_260;
    EHddMgrIntValue2 m_280;
    EMOSTServiceBrokerValue1 m_284;
    EMOSTServiceBrokerValue1 m_288;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData5 &value);

struct SHddMgrDebugIntData6 {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData6 &value);

struct SHddMgrDebugIntData7 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData7 &value);

struct SHddMgrDebugIntData8 {
    CHBByteBuffer m_0;
    ESwdlDevCtrlResult m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData8 &value);

struct SHddMgrDebugIntData9 {
    EHddMgrDebugIntValue2 m_0;
    EHddMgrDebugIntValue2 m_4;
    EHddMgrDebugIntValue2 m_8;
    unsigned m_12;
    EHddMgrDebugIntValue3 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData9 &value);

struct SHddMgrDebugIntData10 {
    unsigned m_0;
    CHBString m_4;
    int m_8;
    SMapviewerData2 m_12;
    SMapviewerData2 m_20;
    SMapviewerData2 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData10 &value);

struct SHddMgrDebugIntData11 {
    CHBString m_0;
    EHddMgrDebugIntValue6 m_4;
    unsigned m_8;
    EHddMgrDebugIntValue4 m_12;
    EHddMgrDebugIntValue5 m_16;
    SHddMgrDebugIntData10 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData11 &value);

#endif
