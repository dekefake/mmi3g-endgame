/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR31ENetworkMasterDiagnosticsValue1=0x08dee53c _ZlsR15CHBOutputStreamRK31ENetworkMasterDiagnosticsValue1=0x08dee55a _ZrsR14CHBInputStreamR35CSGNetworkMasterDiagnosticsResponse=0x08dee578 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK35CSGNetworkMasterDiagnosticsResponse=0x08dee62c _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR34CSGNetworkMasterDiagnosticsRequest=0x08dee978 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK34CSGNetworkMasterDiagnosticsRequest=0x08dee9bc _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 */
#include "networkMasterDiagnosticsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ENetworkMasterDiagnosticsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetworkMasterDiagnosticsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsRequest &value)
{
    stream << value.m_0;
    return stream;
}
