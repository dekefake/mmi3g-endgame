/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK12EMmeDBValue1=0x0845698a _ZrsR14CHBInputStreamR12EMmeDBValue1=0x0845696c _ZrsR14CHBInputStreamR12EMmeDBValue2=0x084569a8 _ZlsR15CHBOutputStreamRK12EMmeDBValue2=0x084569c6 _ZlsR15CHBOutputStreamRK12EMmeDBValue3=0x08456a02 _ZrsR14CHBInputStreamR12EMmeDBValue3=0x084569e4 _ZrsR14CHBInputStreamR12EMmeDBValue4=0x08456a20 _ZlsR15CHBOutputStreamRK12EMmeDBValue4=0x08456a3e _ZlsR15CHBOutputStreamRK16CSGMmeDBResponse=0x08456b40 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR16CSGMmeDBResponse=0x08456ac0 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK12EMmeDBValue5=0x08456eb2 _ZrsR14CHBInputStreamR12EMmeDBValue5=0x08456e94 _ZrsR14CHBInputStreamR12EMmeDBValue6=0x08456ed0 _ZlsR15CHBOutputStreamRK12EMmeDBValue6=0x08456eee _ZrsR14CHBInputStreamR15CSGMmeDBRequest=0x08456f4c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK15CSGMmeDBRequest=0x08456fd0 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK11SMmeDBData1=0x0845734c _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR11SMmeDBData1=0x084573a8 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 */
#include "mmeDBPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDBResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDBResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDBRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDBRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDBData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeDBData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}
