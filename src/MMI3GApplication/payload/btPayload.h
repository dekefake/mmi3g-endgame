#ifndef BTPAYLOAD_H
#define BTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CBTDeviceAddress.h"
#include "CHBString.h"
#include "EBrowserListenerValue27.h"
#include "EBrowserListenerValue28.h"
#include "EMOSTServiceBrokerValue1.h"
#include "PhoneValue40.h"
#include "SBtData4.h"
#include "SBtData5.h"
#include "SBtData6.h"
#include "SMapviewerData1.h"
#include "SMapviewerData2.h"

enum EBtValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue1 &value);

struct SBtData1 {
    EBrowserListenerValue28 m_0;
    EBrowserListenerValue27 m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData1 &value);

struct SBtData2 {
    unsigned short m_0;
    bool m_2;
    bool m_3;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData2 &value);

enum EBtValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue2 &value);

struct SBtData3 {
    EBtValue2 m_0;
    SMapviewerData1 m_4;
    SMapviewerData1 m_6;
    CBTDeviceAddress m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData3 &value);

enum EBtValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue3 &value);

struct SBtData7 {
    EBtValue3 m_0;
    CHBString m_4;
    SMapviewerData2 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData7 &value);

struct SBtData8 {
    EMOSTServiceBrokerValue1 m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData8 &value);

enum EBtValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue4 &value);

enum EBtValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue5 &value);

enum EBtValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue6 &value);

enum EBtValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue7 &value);

enum EBtValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue8 &value);

enum EBtValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtValue9 &value);

struct CNetworkOperator {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    EBtValue4 m_12;
    PhoneValue40 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNetworkOperator &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNetworkOperator &value);

struct CNameVersion {
    CHBString m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNameVersion &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNameVersion &value);

struct CUssdMessage {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CUssdMessage &value);
CHBInputStream &operator>>(CHBInputStream &stream, CUssdMessage &value);

#endif
