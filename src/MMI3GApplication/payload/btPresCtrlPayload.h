#ifndef BTPRESCTRLPAYLOAD_H
#define BTPRESCTRLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "ETmcOnRouteValue7.h"

enum EBtPresCtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue1 &value);

enum EBtPresCtrlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue2 &value);

enum EBtPresCtrlValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue3 &value);

struct CSPHBtPresCtrlResponse {
    unsigned m_0;
    CHBString m_4;
    EBtPresCtrlValue3 m_8;
    bool m_12;
    unsigned m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
    unsigned m_32;
    ETmcOnRouteValue7 m_36;
    EBtPresCtrlValue1 m_40;
    EBtPresCtrlValue2 m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBtPresCtrlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBtPresCtrlResponse &value);

enum EBtPresCtrlValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue4 &value);

struct CSPHBtPresCtrlRequest {
    unsigned m_0;
    EBtPresCtrlValue4 m_4;
    bool m_8;
    unsigned m_12;
    ETmcOnRouteValue7 m_16;
    int m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBtPresCtrlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBtPresCtrlRequest &value);

#endif
