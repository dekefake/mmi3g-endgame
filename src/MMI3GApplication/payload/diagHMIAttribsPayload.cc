/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue1=0x09175e8c _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue1=0x09175eaa _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue2=0x09175ee6 _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue2=0x09175ec8 _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue3=0x09175f22 _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue3=0x09175f04 _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue4=0x09175f5e _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue4=0x09175f40 _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue5=0x09175f9a _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue5=0x09175f7c _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue6=0x09175fb8 _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue6=0x09175fd6 _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue7=0x09176012 _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue7=0x09175ff4 _ZlsR15CHBOutputStreamRK26CSPHDiagHMIAttribsResponse=0x091761d4 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK20SDiagHMIAttribsData1=0x0917698c _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR26CSPHDiagHMIAttribsResponse=0x091760d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR20SDiagHMIAttribsData1=0x09176a04 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue8=0x0917678c _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue8=0x091767aa _ZlsR15CHBOutputStreamRK21EDiagHMIAttribsValue9=0x091767e6 _ZrsR14CHBInputStreamR21EDiagHMIAttribsValue9=0x091767c8 _ZrsR14CHBInputStreamR22EDiagHMIAttribsValue10=0x09176804 _ZlsR15CHBOutputStreamRK22EDiagHMIAttribsValue10=0x09176822 _ZrsR14CHBInputStreamR22EDiagHMIAttribsValue11=0x09176840 _ZlsR15CHBOutputStreamRK22EDiagHMIAttribsValue11=0x0917685e _ZlsR15CHBOutputStreamRK22EDiagHMIAttribsValue12=0x0917689a _ZrsR14CHBInputStreamR22EDiagHMIAttribsValue12=0x0917687c _ZrsR14CHBInputStreamR22EDiagHMIAttribsValue13=0x091768b8 _ZlsR15CHBOutputStreamRK22EDiagHMIAttribsValue13=0x091768d6 _ZlsR15CHBOutputStreamRK22EDiagHMIAttribsValue14=0x09176912 _ZrsR14CHBInputStreamR22EDiagHMIAttribsValue14=0x091768f4 */
#include "diagHMIAttribsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIAttribsResponse &value)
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
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIAttribsResponse &value)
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
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDiagHMIAttribsData1 &value)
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

CHBInputStream &operator>>(CHBInputStream &stream, SDiagHMIAttribsData1 &value)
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
