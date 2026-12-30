/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue1=0x0832cf96 _ZrsR14CHBInputStreamR24EDmsAdministrationValue1=0x0832cf78 _ZlsR15CHBOutputStreamRK23SDmsAdministrationData1=0x0832d034 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR23SDmsAdministrationData1=0x0832d068 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue2=0x0832dcfa _ZrsR14CHBInputStreamR24EDmsAdministrationValue2=0x0832dcdc _ZrsR14CHBInputStreamR24EDmsAdministrationValue3=0x0832e310 _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue3=0x0832e32e _ZrsR14CHBInputStreamR24EDmsAdministrationValue4=0x0832f60c _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue4=0x0832f62a _ZrsR14CHBInputStreamR28CHBDmsAdministrationResponse=0x0832f6e4 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9CHBResult=0x0832b0ec _ZlsR15CHBOutputStreamRK28CHBDmsAdministrationResponse=0x0832f774 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK9CHBResult=0x0832b020 _ZrsR14CHBInputStreamR24EDmsAdministrationValue5=0x0832fad0 _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue5=0x0832faee _ZrsR14CHBInputStreamR24EDmsAdministrationValue6=0x0832fb0c _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue6=0x0832fb2a _ZrsR14CHBInputStreamR24EDmsAdministrationValue7=0x0832fb48 _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue7=0x0832fb66 _ZlsR15CHBOutputStreamRK27CHBDmsAdministrationRequest=0x0832fca4 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR27CHBDmsAdministrationRequest=0x0832fbdc _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK24EDmsAdministrationValue8=0x0832ffda _ZrsR14CHBInputStreamR24EDmsAdministrationValue8=0x0832ffbc _ZrsR14CHBInputStreamR23SDmsAdministrationData2=0x083300ac _ZlsR15CHBOutputStreamRK23SDmsAdministrationData2=0x08330078 */
#include "dmsAdministrationPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsAdministrationData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDmsAdministrationData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsAdministrationResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsAdministrationResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsAdministrationRequest &value)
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
    stream >> value.m_40;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsAdministrationRequest &value)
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
    stream << value.m_40;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsAdministrationValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsAdministrationValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsAdministrationData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDmsAdministrationData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}
