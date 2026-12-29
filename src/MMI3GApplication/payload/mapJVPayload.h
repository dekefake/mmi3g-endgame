#ifndef MAPJVPAYLOAD_H
#define MAPJVPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMapViewModeA.h"
#include "EMapViewModeF.h"
#include "SMapJVData1.h"

enum EMapJVValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapJVValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapJVValue1 &value);

struct CGMapJVRequest {
    unsigned m_0;
    int m_4;
    int m_8;
    unsigned short m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    CHBString m_28;
    EMapJVValue1 m_32;
    EMapViewModeF m_36;
    EMapViewModeF m_40;
    EMapViewModeF m_44;
    EMapViewModeF m_48;
    EMapViewModeA m_52;
    CHBString m_56;
    int m_60;
    EMOSTServiceBrokerValue1 m_64;
    EMOSTServiceBrokerValue1 m_68;
    EMOSTServiceBrokerValue1 m_72;
    EMOSTServiceBrokerValue1 m_76;
    bool m_80;
    SMapJVData1 m_84;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapJVRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapJVRequest &value);

#endif
