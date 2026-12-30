/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK16EDTCPDebugValue1=0x0844f42a _ZrsR14CHBInputStreamR16EDTCPDebugValue1=0x0844f40c _ZrsR14CHBInputStreamR18CGDTCPDebugRequest=0x0844f448 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK18CGDTCPDebugRequest=0x0844f4f8 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR16EDTCPDebugValue2=0x0844f7e0 _ZlsR15CHBOutputStreamRK16EDTCPDebugValue2=0x0844f7fe _ZlsR15CHBOutputStreamRK15SDTCPDebugData1=0x0844f85c _ZrsR14CHBInputStreamR15SDTCPDebugData1=0x0844f890 */
#include "dtcpDebugPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPDebugValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPDebugValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CGDTCPDebugRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_14;
    stream >> value.m_16;
    stream >> value.m_18;
    stream >> value.m_20;
    stream >> value.m_22;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGDTCPDebugRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_14;
    stream << value.m_16;
    stream << value.m_18;
    stream << value.m_20;
    stream << value.m_22;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPDebugValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPDebugValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPDebugData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDTCPDebugData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}
