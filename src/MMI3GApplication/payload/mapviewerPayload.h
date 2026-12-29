#ifndef MAPVIEWERPAYLOAD_H
#define MAPVIEWERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CGMap2DHotArea.h"
#include "CGMap2DRect.h"
#include "CHBString.h"
#include "CNavAdditionalData.h"
#include "CNavLocation.h"
#include "CNavLocationDetails.h"
#include "CNavPoint.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMapIZValue4.h"
#include "EMapIZValue5.h"
#include "EMapViewModeF.h"
#include "SMapIZData1.h"
#include "SMapviewerData1.h"
#include "SMapviewerData2.h"

struct SMapviewerData3 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData3 &value);

enum EMapviewerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue1 &value);

enum EMapviewerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue2 &value);

enum EMapviewerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue3 &value);

struct CGMap2DPosition {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DPosition &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DPosition &value);

struct CGMap2DCameraState {
    CGMap2DPosition m_0;
    int m_16[2];
    SMapviewerData1 m_24;
    EMapViewModeF m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DCameraState &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DCameraState &value);

struct SMapviewerData6 {
    EMapviewerValue3 m_0;
    bool m_4;
    CNavLocation m_8;
    int m_28;
    EMapviewerValue2 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData6 &value);

struct SMapviewerData7 {
    EMOSTServiceBrokerValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData7 &value);

struct CGMap2DArea {
    CGMap2DPosition m_0;
    CGMap2DPosition m_16;
    EMOSTServiceBrokerValue1 m_32;
    EMapViewModeF m_36;
    CGMap2DRect m_40;
    SMapviewerData1 m_56;
    EMOSTServiceBrokerValue1 m_60;
    EMOSTServiceBrokerValue1 m_64;
    EMOSTServiceBrokerValue1 m_68;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DArea &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DArea &value);

struct SMapviewerData8 {
    int m_0;
    EMapviewerValue3 m_4;
    CNavLocation m_8;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
    EMapviewerValue1 m_36;
    EMapviewerValue1 m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData8 &value);

enum EMapviewerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue4 &value);

enum EMapviewerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue5 &value);

enum EMapviewerValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue6 &value);

struct CGMapPoint {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapPoint &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapPoint &value);

struct SMapViewAreaA {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapViewAreaA &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapViewAreaA &value);

struct CGMapGeoPosition {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapGeoPosition &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapGeoPosition &value);

struct SMapViewAreaC {
    CNavPoint m_0;
    SMapviewerData1 m_8;
    EMapViewModeF m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapViewAreaC &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapViewAreaC &value);

struct SMapviewerData9 {
    EMapviewerValue5 m_0;
    EMapIZValue5 m_4;
    SMapviewerData2 m_8;
    CHBString m_16;
    CNavLocationDetails m_20;
    CNavAdditionalData m_120;
    CGMap2DRect m_144;
    EMOSTServiceBrokerValue1 m_160;
    EMOSTServiceBrokerValue1 m_164;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData9 &value);

struct SMapviewerData10 {
    EMapviewerValue3 m_0;
    EMapviewerValue1 m_4;
    EMapviewerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData10 &value);

struct SMapviewerData11 {
    EMapIZValue4 m_0;
    EMOSTServiceBrokerValue1 m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData11 &value);

struct SMapviewerData12 {
    int m_0;
    EMapViewModeF m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    EMOSTServiceBrokerValue1 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData12 &value);

struct SMapviewerData13 {
    EMapIZValue5 m_0;
    CNavPoint m_4;
    EMOSTServiceBrokerValue1 m_12;
    int m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData13 &value);

struct SMapViewAreaG {
    unsigned short m_0;
    unsigned short m_2;
    SMapIZData1 m_4;
    SMapIZData1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapViewAreaG &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapViewAreaG &value);

#endif
