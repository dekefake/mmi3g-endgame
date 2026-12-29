#ifndef SPEECHHMIDEVICEPAYLOAD_H
#define SPEECHHMIDEVICEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum ESpeechHMIDeviceValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue1 &value);

struct CSGSpeechHMIDeviceResponse {
    ESpeechHMIDeviceValue1 m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSpeechHMIDeviceResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGSpeechHMIDeviceResponse &value);

struct CSGSpeechHMIDeviceRequest {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSpeechHMIDeviceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGSpeechHMIDeviceRequest &value);

enum ESpeechHMIDeviceValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue2 &value);

enum ESpeechHMIDeviceValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue3 &value);

enum ESpeechHMIDeviceValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue4 &value);

#endif
