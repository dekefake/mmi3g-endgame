#ifndef MEDIAMMECTRLPAYLOAD_H
#define MEDIAMMECTRLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMmePlaybackValue10.h"
#include "EMmePlaybackValue11.h"
#include "SMapviewerData2.h"
#include "SMediaDiagnosisData2.h"
#include "STmcOnRouteData15.h"

struct CSPHMediaMMECtrlResponse {
    unsigned m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaMMECtrlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaMMECtrlResponse &value);

enum EMediaMMECtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaMMECtrlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaMMECtrlValue1 &value);

enum EMediaMMECtrlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaMMECtrlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaMMECtrlValue2 &value);

struct SMediaMMECtrlData1 {
    STmcOnRouteData15 m_0;
    EMOSTServiceBrokerValue1 m_32;
    EMmePlaybackValue11 m_36;
    EMmePlaybackValue10 m_40;
    EMediaMMECtrlValue1 m_44;
    EMediaMMECtrlValue2 m_48;
    unsigned m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaMMECtrlData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaMMECtrlData1 &value);

struct SMediaMMECtrlData2 {
    SMediaDiagnosisData2 m_0;
    EMmePlaybackValue11 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaMMECtrlData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaMMECtrlData2 &value);

struct SMediaMMECtrlData3 {
    SMapviewerData2 m_0;
    EMOSTServiceBrokerValue1 m_8;
    SMapviewerData2 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaMMECtrlData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMediaMMECtrlData3 &value);

#endif
