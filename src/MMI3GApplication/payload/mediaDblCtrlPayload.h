#ifndef MEDIADBLCTRLPAYLOAD_H
#define MEDIADBLCTRLPAYLOAD_H

#include "CHBPayloadStream.h"

enum EMediaDblCtrlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDblCtrlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaDblCtrlValue1 &value);

struct CSPHMediaDblCtrlResponse {
    EMediaDblCtrlValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDblCtrlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDblCtrlResponse &value);

struct CSPHMediaDblCtrlRequest {
    EMediaDblCtrlValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDblCtrlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDblCtrlRequest &value);

#endif
