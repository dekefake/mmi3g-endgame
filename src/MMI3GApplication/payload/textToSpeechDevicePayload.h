#ifndef TEXTTOSPEECHDEVICEPAYLOAD_H
#define TEXTTOSPEECHDEVICEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"

enum ETextToSpeechDeviceValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue1 &value);

enum ETextToSpeechDeviceValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue2 &value);

enum ETextToSpeechDeviceValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue3 &value);

struct CSGTextToSpeechDeviceResponse {
    ETextToSpeechDeviceValue1 m_0;
    ETextToSpeechDeviceValue2 m_4;
    ETextToSpeechDeviceValue3 m_8;
    ETextToSpeechDeviceValue3 m_12;
    ETextToSpeechDeviceValue3 m_16;
    CHBString m_20;
    ETextToSpeechDeviceValue3 m_24;
    ETextToSpeechDeviceValue3 m_28;
    ETextToSpeechDeviceValue3 m_32;
    ETextToSpeechDeviceValue3 m_36;
    EMOSTServiceBrokerValue1 m_40;
    ETextToSpeechDeviceValue3 m_44;
    ETextToSpeechDeviceValue3 m_48;
    ETextToSpeechDeviceValue3 m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTextToSpeechDeviceResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGTextToSpeechDeviceResponse &value);

enum ETextToSpeechDeviceValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue4 &value);

enum ETextToSpeechDeviceValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue5 &value);

struct CSGTextToSpeechDeviceRequest {
    CHBString m_0;
    CHBString m_4;
    ETextToSpeechDeviceValue4 m_8;
    CHBString m_12;
    CHBString m_16;
    ETextToSpeechDeviceValue5 m_20;
    EMOSTServiceBrokerValue1 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTextToSpeechDeviceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGTextToSpeechDeviceRequest &value);

#endif
