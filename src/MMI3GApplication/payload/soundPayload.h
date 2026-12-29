#ifndef SOUNDPAYLOAD_H
#define SOUNDPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EAudioManagementValue7.h"
#include "ESMSValue5.h"
#include "ESMSValue6.h"
#include "SMapviewerData1.h"
#include "SSMSData1.h"
#include "SSMSData10.h"
#include "SSMSData11.h"
#include "SSMSData12.h"
#include "SSMSData13.h"
#include "SSMSData14.h"
#include "SSMSData15.h"
#include "SSMSData2.h"
#include "SSMSData3.h"
#include "SSMSData4.h"
#include "SSMSData5.h"
#include "SSMSData6.h"
#include "SSMSData7.h"
#include "SSMSData8.h"
#include "SSMSData9.h"

struct CSPHSoundAttributes {
    SSMSData1 m_0;
    SSMSData2 m_12;
    SSMSData3 m_20;
    SSMSData4 m_28;
    SSMSData5 m_36;
    SSMSData6 m_44;
    SSMSData7 m_52;
    SSMSData8 m_60;
    SSMSData9 m_68;
    SSMSData10 m_76;
    SSMSData11 m_84;
    SSMSData12 m_92;
    SSMSData13 m_100;
    SSMSData13 m_104;
    SSMSData13 m_108;
    SSMSData13 m_112;
    SSMSData13 m_116;
    SSMSData13 m_120;
    SSMSData13 m_124;
    SSMSData13 m_128;
    unsigned m_132;
    SSMSData14 m_136;
    SSMSData15 m_184;
    EAudioManagementValue7 m_212;
    EAudioManagementValue7 m_216;
    SSMSData13 m_220;
    unsigned m_224;
    ESMSValue6 m_228;
    unsigned short m_232;
    unsigned m_236;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSoundAttributes &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSoundAttributes &value);

struct CSPHSoundRequest {
    EAudioManagementValue7 m_0;
    SMapviewerData1 m_4;
    bool m_6;
    ESMSValue5 m_8;
    SMapviewerData1 m_12;
    EAudioManagementValue7 m_16;
    ESMSValue6 m_20;
    unsigned m_24;
    CHBString m_28;
    unsigned short m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSoundRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSoundRequest &value);

#endif
