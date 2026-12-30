/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK14EBrowserValue1=0x08f6f896 _ZrsR14CHBInputStreamR14EBrowserValue1=0x08f6f878 _ZrsR14CHBInputStreamR14EBrowserValue2=0x0913ed40 _ZlsR15CHBOutputStreamRK14EBrowserValue2=0x0913ed5e _ZlsR15CHBOutputStreamRK14EBrowserValue3=0x0913ed9a _ZrsR14CHBInputStreamR14EBrowserValue3=0x0913ed7c _ZlsR15CHBOutputStreamRK14EBrowserValue4=0x0913edd6 _ZrsR14CHBInputStreamR14EBrowserValue4=0x0913edb8 _ZlsR15CHBOutputStreamRK14EBrowserValue5=0x0913ee12 _ZrsR14CHBInputStreamR14EBrowserValue5=0x0913edf4 _ZrsR14CHBInputStreamR14EBrowserValue6=0x0913ee30 _ZlsR15CHBOutputStreamRK14EBrowserValue6=0x0913ee4e _ZrsR14CHBInputStreamR14EBrowserValue7=0x0913ee6c _ZlsR15CHBOutputStreamRK14EBrowserValue7=0x0913ee8a _ZrsR14CHBInputStreamR14EBrowserValue8=0x0913f548 _ZlsR15CHBOutputStreamRK14EBrowserValue8=0x0913f566 _ZlsR15CHBOutputStreamRK18CSPHBrowserRequest=0x0913f68c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR18CSPHBrowserRequest=0x0913f5d4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR13SBrowserData2=0x0913fb70 _ZlsR15CHBOutputStreamRK13SBrowserData2=0x0913fb18 */
#include "browserPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBrowserRequest &value)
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBrowserRequest &value)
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserData2 &value)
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

CHBInputStream &operator>>(CHBInputStream &stream, SBrowserData2 &value)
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
