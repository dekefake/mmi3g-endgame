/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR21EDiagHMIMethodsValue1=0x091786bc _ZlsR15CHBOutputStreamRK21EDiagHMIMethodsValue1=0x091786da _ZrsR14CHBInputStreamR21EDiagHMIMethodsValue2=0x091786f8 _ZlsR15CHBOutputStreamRK21EDiagHMIMethodsValue2=0x09178716 _ZlsR15CHBOutputStreamRK21EDiagHMIMethodsValue3=0x09178752 _ZrsR14CHBInputStreamR21EDiagHMIMethodsValue3=0x09178734 _ZlsR15CHBOutputStreamRK26CSPHDiagHMIMethodsResponse=0x09178824 _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR26CSPHDiagHMIMethodsResponse=0x09178770 _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR21EDiagHMIMethodsValue4=0x09178b60 _ZlsR15CHBOutputStreamRK21EDiagHMIMethodsValue4=0x09178b7e _ZrsR14CHBInputStreamR21EDiagHMIMethodsValue5=0x09178b9c _ZlsR15CHBOutputStreamRK21EDiagHMIMethodsValue5=0x09178bba _ZlsR15CHBOutputStreamRK21EDiagHMIMethodsValue6=0x09178bf6 _ZrsR14CHBInputStreamR21EDiagHMIMethodsValue6=0x09178bd8 _ZrsR14CHBInputStreamR21EDiagHMIMethodsValue7=0x09178c14 _ZlsR15CHBOutputStreamRK21EDiagHMIMethodsValue7=0x09178c32 _ZrsR14CHBInputStreamR25CSPHDiagHMIMethodsRequest=0x09178c50 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK25CSPHDiagHMIMethodsRequest=0x09178d10 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e */
#include "diagHMIMethodsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIMethodsResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIMethodsResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIMethodsRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIMethodsRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    return stream;
}
