#ifndef MEDIALISTPAYLOAD_H
#define MEDIALISTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "SMapviewerData2.h"
#include "SNavData4.h"
#include "STmcOnRouteData17.h"

enum EMedialistValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue1 &value);

struct CSPHMedialistRequest {
    unsigned m_0;
    SNavData4 m_4;
    SNavData4 m_12;
    unsigned m_20;
    unsigned m_24;
    EMedialistValue1 m_28;
    SMapviewerData2 m_32;
    CHBString m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMedialistRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMedialistRequest &value);

enum EMedialistValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue2 &value);

enum EMedialistValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue3 &value);

enum EMedialistValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue4 &value);

struct SMedialistData1 {
    SNavData4 m_0;
    int m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData1 &value);

struct SMedialistData2 {
    SNavData4 m_0;
    SNavData4 m_8;
    int m_16;
    int m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData2 &value);

struct SMedialistData3 {
    SNavData4 m_0;
    SNavData4 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData3 &value);

struct SMedialistData4 {
    STmcOnRouteData17 m_0;
    EMedialistValue2 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData4 &value);

struct SMedialistData5 {
    STmcOnRouteData17 m_0;
    EMedialistValue3 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData5 &value);

struct SMedialistData6 {
    SNavData4 m_0;
    int m_8;
    EMedialistValue4 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData6 &value);

#endif
