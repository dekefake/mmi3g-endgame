#ifndef TMCONROUTEPAYLOAD_H
#define TMCONROUTEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETmcOnRouteValue17.h"
#include "ETmcOnRouteValue18.h"
#include "ETmcOnRouteValue3.h"
#include "ETmcOnRouteValue7.h"
#include "SMapviewerData1.h"
#include "SNavData4.h"
#include "STmcOnRouteData15.h"
#include "STmcOnRouteData17.h"
#include "STmcOnRouteData4.h"

struct CSPHTmcOnRouteRequest {
    EMOSTServiceBrokerValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcOnRouteRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcOnRouteRequest &value);

enum ETmcOnRouteValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue1 &value);

enum ETmcOnRouteValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue2 &value);

struct STmcOnRouteData1 {
    CHBString m_0;
    int m_4;
    unsigned short m_8;
    bool m_10;
    bool m_11;
    ETmcOnRouteValue3 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData1 &value);

struct STmcOnRouteData2 {
    unsigned short m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData2 &value);

struct STmcOnRouteData3 {
    unsigned m_0;
    unsigned m_4;
    bool m_8;
    bool m_9;
    bool m_10;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData3 &value);

enum ETmcOnRouteValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue4 &value);

enum ETmcOnRouteValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue5 &value);

enum ETmcOnRouteValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue6 &value);

struct STmcOnRouteData5 {
    CHBString m_0;
    ETmcOnRouteValue7 m_4;
    ETmcOnRouteValue6 m_8;
    CHBString m_12;
    CHBString m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData5 &value);

struct STmcOnRouteData6 {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    EMOSTServiceBrokerValue1 m_12;
    ETmcOnRouteValue4 m_16;
    ETmcOnRouteValue5 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData6 &value);

enum ETmcOnRouteValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue8 &value);

enum ETmcOnRouteValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue9 &value);

struct STmcOnRouteData7 {
    EMOSTServiceBrokerValue1 m_0;
    ETmcOnRouteValue8 m_4;
    CHBString m_8;
    unsigned m_12;
    ETmcOnRouteValue9 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData7 &value);

struct STmcOnRouteData8 {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    SMapviewerData1 m_16;
    bool m_18;
    bool m_19;
    bool m_20;
    bool m_21;
    bool m_22;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData8 &value);

enum ETmcOnRouteValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue10 &value);

enum ETmcOnRouteValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue11 &value);

enum ETmcOnRouteValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue12 &value);

enum ETmcOnRouteValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue13 &value);

enum ETmcOnRouteValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue14 &value);

enum ETmcOnRouteValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue15 &value);

enum ETmcOnRouteValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcOnRouteValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcOnRouteValue16 &value);

struct STmcOnRouteData11 {
    unsigned short m_0;
    bool m_2;
    int m_4;
    unsigned short m_8;
    CHBString m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData11 &value);

struct STmcOnRouteData12 {
    int m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData12 &value);

struct STmcOnRouteData13 {
    int m_0;
    unsigned short m_4;
    ETmcOnRouteValue10 m_8;
    ETmcOnRouteValue11 m_12;
    ETmcOnRouteValue12 m_16;
    ETmcOnRouteValue13 m_20;
    int m_24;
    ETmcOnRouteValue14 m_28;
    ETmcOnRouteValue15 m_32;
    ETmcOnRouteValue16 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData13 &value);

struct STmcOnRouteData14 {
    int m_0;
    CHBString m_4;
    unsigned short m_8;
    bool m_10;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData14 &value);

struct STmcOnRouteData16 {
    SNavData4 m_0;
    CHBString m_8;
    ETmcOnRouteValue18 m_12;
    CHBString m_16;
    SNavData4 m_20;
    SNavData4 m_28;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    SNavData4 m_64;
    SNavData4 m_72;
    SNavData4 m_80;
    EMOSTServiceBrokerValue1 m_88;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData16 &value);

#endif
