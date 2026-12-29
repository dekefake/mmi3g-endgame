#ifndef NETWORKMASTERDIAGNOSTICSPAYLOAD_H
#define NETWORKMASTERDIAGNOSTICSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum ENetworkMasterDiagnosticsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetworkMasterDiagnosticsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENetworkMasterDiagnosticsValue1 &value);

struct CSGNetworkMasterDiagnosticsResponse {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    bool m_20;
    ENetworkMasterDiagnosticsValue1 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsResponse &value);

struct CSGNetworkMasterDiagnosticsRequest {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsRequest &value);

#endif
