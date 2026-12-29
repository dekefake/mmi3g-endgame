#ifndef TVHI01PAYLOAD_H
#define TVHI01PAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "ETVHI01Value10.h"
#include "ETVHI01Value9.h"
#include "SMapviewerData1.h"
#include "SNameResolveClientData4.h"
#include "SNameResolveClientData7.h"
#include "SNameResolveClientData8.h"
#include "STVHI01Data4.h"
#include "STmcData1.h"

enum ETVHI01Value1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value1 &value);

enum ETVHI01Value2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value2 &value);

enum ETVHI01Value3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value3 &value);

enum ETVHI01Value4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value4 &value);

enum ETVHI01Value5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value5 &value);

enum ETVHI01Value6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value6 &value);

enum ETVHI01Value7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value7 &value);

enum ETVHI01Value8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value8 &value);

struct CSGTVHI01Request {
    unsigned m_0;
    unsigned m_4;
    ETVHI01Value8 m_8;
    unsigned m_12;
    int m_16;
    ETVHI01Value7 m_20;
    CHBByteBuffer m_24;
    bool m_48;
    bool m_49;
    bool m_50;
    ETVHI01Value1 m_52;
    SNameResolveClientData4 m_56;
    ETVHI01Value4 m_64;
    unsigned m_68;
    SNameResolveClientData7 m_72;
    ETVHI01Value6 m_84;
    SNameResolveClientData8 m_88;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTVHI01Request &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGTVHI01Request &value);

struct CVideoClient {
    bool m_0;
    bool m_1;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CVideoClient &value);
CHBInputStream &operator>>(CHBInputStream &stream, CVideoClient &value);

struct STVHI01Data1 {
    bool m_0;
    bool m_1;
    STmcData1 m_2;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data1 &value);

struct STVHI01Data2 {
    SMapviewerData1 m_0;
    SMapviewerData1 m_2;
    SMapviewerData1 m_4;
    SMapviewerData1 m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data2 &value);

struct STVHI01Data3 {
    bool m_0;
    unsigned m_4;
    SMapviewerData1 m_8;
    SMapviewerData1 m_10;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data3 &value);

enum ETVHI01Value11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value11 &value);

#endif
