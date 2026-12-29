#ifndef MAPIZPAYLOAD_H
#define MAPIZPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CGMap2DRect.h"
#include "CHBString.h"
#include "EMapIZValue4.h"
#include "EMapIZValue5.h"
#include "SMapIZData1.h"
#include "SMapJVData1.h"

struct CGMapIZRequest {
    int m_0;
    int m_4;
    CGMap2DRect m_8;
    unsigned m_24;
    unsigned short m_28;
    unsigned m_32;
    bool m_36;
    unsigned short m_38;
    bool m_40;
    bool m_41;
    CHBString m_44;
    bool m_48;
    SMapJVData1 m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapIZRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapIZRequest &value);

enum EMapIZValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue1 &value);

enum EMapIZValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue2 &value);

enum EMapIZValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue3 &value);

#endif
