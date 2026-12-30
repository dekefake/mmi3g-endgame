/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK21CSGSActiveHMIResponse=0x08dcdda8 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK15CGMap2DLocation=0x08344ab0 _ZrsR14CHBInputStreamR21CSGSActiveHMIResponse=0x08dcdd40 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR15CGMap2DLocation=0x08344a24 _ZrsR14CHBInputStreamR17ESActiveHMIValue1=0x08dce1f8 _ZlsR15CHBOutputStreamRK17ESActiveHMIValue1=0x08dce216 _ZlsR15CHBOutputStreamRK20CSGSActiveHMIRequest=0x08dce274 _ZrsR14CHBInputStreamR20CSGSActiveHMIRequest=0x08dce234 _ZlsR15CHBOutputStreamRK17ESActiveHMIValue2=0x08dd0c0a _ZrsR14CHBInputStreamR17ESActiveHMIValue2=0x08dd0bec _ZlsR15CHBOutputStreamRK17ESActiveHMIValue3=0x08dd0c46 _ZrsR14CHBInputStreamR17ESActiveHMIValue3=0x08dd0c28 _ZlsR15CHBOutputStreamRK17ESActiveHMIValue4=0x08dd0c82 _ZrsR14CHBInputStreamR17ESActiveHMIValue4=0x08dd0c64 _ZlsR15CHBOutputStreamRK17ESActiveHMIValue5=0x08dd0cbe _ZrsR14CHBInputStreamR17ESActiveHMIValue5=0x08dd0ca0 _ZlsR15CHBOutputStreamRK17ESActiveHMIValue6=0x08dd0cfa _ZrsR14CHBInputStreamR17ESActiveHMIValue6=0x08dd0cdc _ZrsR14CHBInputStreamR17ESActiveHMIValue7=0x08dd0d18 _ZlsR15CHBOutputStreamRK17ESActiveHMIValue7=0x08dd0d36 _ZrsR14CHBInputStreamR16SSActiveHMIData1=0x08dd0d54 _ZlsR15CHBOutputStreamRK16SSActiveHMIData1=0x08dd0d72 */
#include "sActiveHMIPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGSActiveHMIResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_44;
    stream >> value.m_48;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSActiveHMIResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_44;
    stream << value.m_48;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGSActiveHMIRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_36;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSActiveHMIRequest &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_36;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSActiveHMIData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSActiveHMIData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
