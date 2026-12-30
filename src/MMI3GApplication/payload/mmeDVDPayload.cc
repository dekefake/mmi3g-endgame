/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK12SMmeDVDData1=0x08459bc6 _ZrsR14CHBInputStreamR12SMmeDVDData1=0x08459ba8 _ZlsR15CHBOutputStreamRK12SMmeDVDData2=0x08459c02 _ZrsR14CHBInputStreamR12SMmeDVDData2=0x08459be4 _ZrsR14CHBInputStreamR12SMmeDVDData3=0x08459c20 _ZlsR15CHBOutputStreamRK12SMmeDVDData3=0x08459c3e _ZrsR14CHBInputStreamR13EMmeDVDValue1=0x08459c5c _ZlsR15CHBOutputStreamRK13EMmeDVDValue1=0x08459c7a _ZlsR15CHBOutputStreamRK12SMmeDVDData4=0x08459cb6 _ZrsR14CHBInputStreamR12SMmeDVDData4=0x08459c98 _ZlsR15CHBOutputStreamRK13EMmeDVDValue2=0x08459cf2 _ZrsR14CHBInputStreamR13EMmeDVDValue2=0x08459cd4 _ZlsR15CHBOutputStreamRK13EMmeDVDValue3=0x08459d2e _ZrsR14CHBInputStreamR13EMmeDVDValue3=0x08459d10 _ZrsR14CHBInputStreamR13EMmeDVDValue4=0x08459d4c _ZlsR15CHBOutputStreamRK13EMmeDVDValue4=0x08459d6a _ZlsR15CHBOutputStreamRK13EMmeDVDValue5=0x0845a882 _ZrsR14CHBInputStreamR13EMmeDVDValue5=0x0845a864 _ZrsR14CHBInputStreamR16CSGMmeDVDRequest=0x0845a8c8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZlsR15CHBOutputStreamRK16CSGMmeDVDRequest=0x0845a98c _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 */
#include "mmeDVDPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeDVDData4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDVDRequest &value)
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDVDRequest &value)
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
