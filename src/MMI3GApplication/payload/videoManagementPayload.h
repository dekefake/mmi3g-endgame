#ifndef VIDEOMANAGEMENTPAYLOAD_H
#define VIDEOMANAGEMENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EVideoValue1.h"
#include "SMapviewerData1.h"
#include "STmcData1.h"

enum EVideoManagementValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue1 &value);

enum EVideoManagementValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue2 &value);

enum EVideoManagementValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue3 &value);

enum EVideoManagementValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue4 &value);

enum EVideoManagementValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue5 &value);

enum EVideoManagementValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue6 &value);

enum EVideoManagementValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue7 &value);

enum EVideoManagementValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue8 &value);

struct CSGVideoManagementRequest {
    CHBString m_0;
    bool m_4;
    bool m_5;
    unsigned m_8;
    EVideoManagementValue7 m_12;
    bool m_16;
    SMapviewerData1 m_18;
    STmcData1 m_20;
    EVideoValue1 m_24;
    SMapviewerData1 m_28;
    SMapviewerData1 m_30;
    SMapviewerData1 m_32;
    SMapviewerData1 m_34;
    bool m_36;
    bool m_37;
    bool m_38;
    unsigned m_40;
    EVideoManagementValue8 m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGVideoManagementRequest &value);

#endif
