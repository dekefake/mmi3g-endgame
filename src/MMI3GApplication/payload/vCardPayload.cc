/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR12EVCardValue1=0x084ccb08 _ZlsR15CHBOutputStreamRK12EVCardValue1=0x084ccb26 _ZrsR14CHBInputStreamR12EVCardValue2=0x084ccb44 _ZlsR15CHBOutputStreamRK12EVCardValue2=0x084ccb62 _ZrsR14CHBInputStreamR16CSGVCardResponse=0x084ccb80 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK16CSGVCardResponse=0x084ccc3c _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR12EVCardValue3=0x084cfa00 _ZlsR15CHBOutputStreamRK12EVCardValue3=0x084cfa1e _ZlsR15CHBOutputStreamRK12EVCardValue4=0x084cfa5a _ZrsR14CHBInputStreamR12EVCardValue4=0x084cfa3c _ZlsR15CHBOutputStreamRK12EVCardValue5=0x084cfa96 _ZrsR14CHBInputStreamR12EVCardValue5=0x084cfa78 _ZlsR15CHBOutputStreamRK12EVCardValue6=0x084cfad2 _ZrsR14CHBInputStreamR12EVCardValue6=0x084cfab4 _ZrsR14CHBInputStreamR12EVCardValue7=0x084cfaf0 _ZlsR15CHBOutputStreamRK12EVCardValue7=0x084cfb0e _ZrsR14CHBInputStreamR12EVCardValue8=0x084cfb2c _ZlsR15CHBOutputStreamRK12EVCardValue8=0x084cfb4a _ZlsR15CHBOutputStreamRK12EVCardValue9=0x084cfb86 _ZrsR14CHBInputStreamR12EVCardValue9=0x084cfb68 _ZlsR15CHBOutputStreamRK13EVCardValue10=0x084d0872 _ZrsR14CHBInputStreamR13EVCardValue10=0x084d0854 _ZrsR14CHBInputStreamR13EVCardValue11=0x084d0890 _ZlsR15CHBOutputStreamRK13EVCardValue11=0x084d08ae _ZlsR15CHBOutputStreamRK13EVCardValue12=0x084d233e _ZrsR14CHBInputStreamR13EVCardValue12=0x084d2320 _ZlsR15CHBOutputStreamRK13EVCardValue13=0x084d237a _ZrsR14CHBInputStreamR13EVCardValue13=0x084d235c _ZlsR15CHBOutputStreamRK13EVCardValue14=0x084d23b6 _ZrsR14CHBInputStreamR13EVCardValue14=0x084d2398 _ZlsR15CHBOutputStreamRK13EVCardValue15=0x084d23f2 _ZrsR14CHBInputStreamR13EVCardValue15=0x084d23d4 _ZrsR14CHBInputStreamR13EVCardValue16=0x084d2410 _ZlsR15CHBOutputStreamRK13EVCardValue16=0x084d242e _ZrsR14CHBInputStreamR13EVCardValue17=0x084d244c _ZlsR15CHBOutputStreamRK13EVCardValue17=0x084d246a _ZrsR14CHBInputStreamR13EVCardValue18=0x084d2f10 _ZlsR15CHBOutputStreamRK13EVCardValue18=0x084d2f2e _ZlsR15CHBOutputStreamRK13EVCardValue19=0x091c8b1a _ZrsR14CHBInputStreamR13EVCardValue19=0x091c8afc _ZrsR14CHBInputStreamR16CSPVCardResponse=0x091c8b38 _ZlsR15CHBOutputStreamRK16CSPVCardResponse=0x091c8ba0 */
#include "vCardPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGVCardResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVCardResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue15 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue15 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue16 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue16 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue17 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue17 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue18 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue18 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue19 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue19 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPVCardResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPVCardResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
