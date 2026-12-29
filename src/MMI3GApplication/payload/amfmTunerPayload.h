#ifndef AMFMTUNERPAYLOAD_H
#define AMFMTUNERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EAMFMTunerEngineeringValue2.h"
#include "EAMFMTunerEngineeringValue4.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETmcOnRouteValue3.h"
#include "SAMFMTunerEngineeringData5.h"

struct SAMFMTunerData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerData1 &value);

enum EAMFMTunerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue1 &value);

enum EAMFMTunerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue2 &value);

enum EAMFMTunerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue3 &value);

enum EAMFMTunerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue4 &value);

enum EAMFMTunerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue5 &value);

enum EAMFMTunerValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue6 &value);

enum EAMFMTunerValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue7 &value);

enum EAMFMTunerValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue8 &value);

struct CSGAMFMTunerRequest {
    EMOSTServiceBrokerValue1 m_0;
    SAMFMTunerEngineeringData5 m_4;
    EAMFMTunerValue8 m_12;
    int m_16;
    unsigned m_20;
    bool m_24;
    bool m_25;
    EMOSTServiceBrokerValue1 m_28;
    EAMFMTunerValue3 m_32;
    unsigned m_36;
    unsigned m_40;
    EAMFMTunerEngineeringValue4 m_44;
    EMOSTServiceBrokerValue1 m_48;
    EMOSTServiceBrokerValue1 m_52;
    EMOSTServiceBrokerValue1 m_56;
    EMOSTServiceBrokerValue1 m_60;
    EMOSTServiceBrokerValue1 m_64;
    EAMFMTunerEngineeringValue2 m_68;
    EAMFMTunerValue3 m_72;
    EAMFMTunerValue6 m_76;
    unsigned short m_80;
    EAMFMTunerValue7 m_84;
    unsigned m_88;
    CHBString m_92;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAMFMTunerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGAMFMTunerRequest &value);

enum EAMFMTunerValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue9 &value);

enum EAMFMTunerValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue10 &value);

enum EAMFMTunerValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue11 &value);

enum EAMFMTunerValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue12 &value);

enum EAMFMTunerValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue13 &value);

enum EAMFMTunerValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue14 &value);

enum EAMFMTunerValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue15 &value);

enum EAMFMTunerValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue16 &value);

struct SAMFMTunerData2 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerData2 &value);

enum EAMFMTunerValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue17 &value);

enum EAMFMTunerValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue18 &value);

enum EAMFMTunerValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue19 &value);

enum EAMFMTunerValue20 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue20 &value);

enum EAMFMTunerValue21 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerValue21 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerValue21 &value);

struct CSPHAMFMTunerRequest {
    ETmcOnRouteValue3 m_0;
    EMOSTServiceBrokerValue1 m_4;
    int m_8;
    unsigned short m_12;
    EAMFMTunerValue17 m_16;
    EAMFMTunerValue18 m_20;
    unsigned m_24;
    EAMFMTunerValue9 m_28;
    EAMFMTunerValue19 m_32;
    EAMFMTunerValue20 m_36;
    EAMFMTunerValue21 m_40;
    EAMFMTunerValue16 m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMFMTunerRequest &value);

#endif
