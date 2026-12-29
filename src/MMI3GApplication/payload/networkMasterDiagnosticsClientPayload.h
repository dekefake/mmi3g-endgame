#ifndef NETWORKMASTERDIAGNOSTICSCLIENTPAYLOAD_H
#define NETWORKMASTERDIAGNOSTICSCLIENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SMOSTServiceBrokerData5.h"

enum ENetworkMasterDiagnosticsClientValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetworkMasterDiagnosticsClientValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENetworkMasterDiagnosticsClientValue1 &value);

struct CSGNetworkMasterDiagnosticsClientResponse {
    ENetworkMasterDiagnosticsClientValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsClientResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsClientResponse &value);

struct CSGNetworkMasterDiagnosticsClientRequest {
    SMOSTServiceBrokerData5 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsClientRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsClientRequest &value);

#endif
