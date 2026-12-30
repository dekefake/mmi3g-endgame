/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK37ENetworkMasterDiagnosticsClientValue1=0x08def45c _ZrsR14CHBInputStreamR37ENetworkMasterDiagnosticsClientValue1=0x08def47a _ZlsR15CHBOutputStreamRK41CSGNetworkMasterDiagnosticsClientResponse=0x08def498 _ZrsR14CHBInputStreamR41CSGNetworkMasterDiagnosticsClientResponse=0x08def4e8 _ZlsR15CHBOutputStreamRK40CSGNetworkMasterDiagnosticsClientRequest=0x08def830 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData5=0x080630dc _ZrsR14CHBInputStreamR40CSGNetworkMasterDiagnosticsClientRequest=0x08def7e0 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData5=0x0806349c */
#include "networkMasterDiagnosticsClientPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetworkMasterDiagnosticsClientValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENetworkMasterDiagnosticsClientValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsClientResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsClientResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsClientRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsClientRequest &value)
{
    stream << value.m_0;
    return stream;
}
