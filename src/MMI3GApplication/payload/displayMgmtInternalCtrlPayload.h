#ifndef DISPLAYMGMTINTERNALCTRLPAYLOAD_H
#define DISPLAYMGMTINTERNALCTRLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EDisplayMgmtInternalCtrlValue1.h"
#include "EMOSTServiceBrokerValue1.h"

struct CSPHDisplayMgmtInternalCtrlRequest {
    EDisplayMgmtInternalCtrlValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDisplayMgmtInternalCtrlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDisplayMgmtInternalCtrlRequest &value);

#endif
