/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR20EAMEngineeringValue1=0x09126fb0 _ZlsR15CHBOutputStreamRK20EAMEngineeringValue1=0x09126fce _ZrsR14CHBInputStreamR20EAMEngineeringValue2=0x09126fec _ZlsR15CHBOutputStreamRK20EAMEngineeringValue2=0x0912700a _ZrsR14CHBInputStreamR20EAMEngineeringValue3=0x09127028 _ZlsR15CHBOutputStreamRK20EAMEngineeringValue3=0x09127046 _ZrsR14CHBInputStreamR20EAMEngineeringValue4=0x09127c68 _ZlsR15CHBOutputStreamRK20EAMEngineeringValue4=0x09127c86 _ZlsR15CHBOutputStreamRK20EAMEngineeringValue5=0x09127cc2 _ZrsR14CHBInputStreamR20EAMEngineeringValue5=0x09127ca4 _ZlsR15CHBOutputStreamRK20EAMEngineeringValue6=0x09127cfe _ZrsR14CHBInputStreamR20EAMEngineeringValue6=0x09127ce0 _ZrsR14CHBInputStreamR20EAMEngineeringValue7=0x09129d68 _ZlsR15CHBOutputStreamRK20EAMEngineeringValue7=0x09129d86 _ZlsR15CHBOutputStreamRK20EAMEngineeringValue8=0x09129dc2 _ZrsR14CHBInputStreamR20EAMEngineeringValue8=0x09129da4 _ZrsR14CHBInputStreamR25CSPHAMEngineeringResponse=0x09129de0 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK25CSPHAMEngineeringResponse=0x09129eb8 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK24CSPHAMEngineeringRequest=0x0912a258 _ZrsR14CHBInputStreamR24CSPHAMEngineeringRequest=0x0912a208 */
#include "amEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMEngineeringResponse &value)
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMEngineeringResponse &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
