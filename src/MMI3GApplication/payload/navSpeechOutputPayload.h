#ifndef NAVSPEECHOUTPUTPAYLOAD_H
#define NAVSPEECHOUTPUTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "CNavLanguageCode.h"
#include "CNavLanguageList.h"
#include "CNavSpeakerList.h"
#include "CProxyHandle.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SNavMapData1.h"
#include "SNavSpeechOutputData1.h"
#include "SNavSpeechOutputData10.h"
#include "SNavSpeechOutputData2.h"
#include "SNavSpeechOutputData3.h"
#include "SNavSpeechOutputData4.h"
#include "SNavSpeechOutputData5.h"
#include "SNavSpeechOutputData6.h"
#include "SNavSpeechOutputData7.h"
#include "SNavSpeechOutputData8.h"
#include "SNavSpeechOutputData9.h"

struct CSNCNavSpeechOutputData {
    CNavLanguageList m_0;
    bool m_48;
    SNavMapData1 m_52;
    CNavLanguageCode m_64;
    bool m_72;
    CProxyHandle m_76;
    CNavSpeakerList m_88;
    bool m_152;
    unsigned short m_154;
    EMOSTServiceBrokerValue1 m_156;
    EMOSTServiceBrokerValue1 m_160;
    EMOSTServiceBrokerValue1 m_164;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavSpeechOutputData &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavSpeechOutputData &value);

struct CSNCNavSpeechOutputRequest {
    CNavLanguageCode m_0;
    CProxyHandle m_8;
    bool m_20;
    bool m_21;
    unsigned short m_22;
    unsigned short m_24;
    CHBString m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavSpeechOutputRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavSpeechOutputRequest &value);

#endif
