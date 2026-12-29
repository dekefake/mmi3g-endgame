#ifndef TUNERANNOUNCEMENTPAYLOAD_H
#define TUNERANNOUNCEMENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum ETunerAnnouncementValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue1 &value);

struct CSPHTunerAnnouncementResponse {
    unsigned short m_0;
    unsigned short m_2;
    ETunerAnnouncementValue1 m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTunerAnnouncementResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTunerAnnouncementResponse &value);

struct CSPHTunerAnnouncementRequest {
    unsigned short m_0;
    unsigned short m_2;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTunerAnnouncementRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTunerAnnouncementRequest &value);

enum ETunerAnnouncementValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue2 &value);

enum ETunerAnnouncementValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue3 &value);

enum ETunerAnnouncementValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue4 &value);

enum ETunerAnnouncementValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue5 &value);

enum ETunerAnnouncementValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue6 &value);

enum ETunerAnnouncementValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue7 &value);

enum ETunerAnnouncementValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue8 &value);

enum ETunerAnnouncementValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue9 &value);

enum ETunerAnnouncementValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue10 &value);

enum ETunerAnnouncementValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue11 &value);

#endif
