/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK31CSGAudioManagementClientRequest=0x0838e594 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR31CSGAudioManagementClientRequest=0x0838e540 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR28EAudioManagementClientValue1=0x0838e820 _ZlsR15CHBOutputStreamRK28EAudioManagementClientValue1=0x0838e83e _ZrsR14CHBInputStreamR28EAudioManagementClientValue2=0x0838e85c _ZlsR15CHBOutputStreamRK28EAudioManagementClientValue2=0x0838e87a _ZrsR14CHBInputStreamR27SAudioManagementClientData1=0x0838eaf8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK27SAudioManagementClientData1=0x0838eab8 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK27SAudioManagementClientData2=0x0838eb38 _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZrsR14CHBInputStreamR27SAudioManagementClientData2=0x0838eb78 _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZlsR15CHBOutputStreamRK27SAudioManagementClientData3=0x0838ebb8 _ZrsR14CHBInputStreamR27SAudioManagementClientData3=0x0838ebf8 _ZrsR14CHBInputStreamR27SAudioManagementClientData4=0x0838ec78 _ZlsR15CHBOutputStreamRK27SAudioManagementClientData4=0x0838ec38 _ZlsR15CHBOutputStreamRK27SAudioManagementClientData5=0x0838ecb8 _ZrsR14CHBInputStreamR27SAudioManagementClientData5=0x0838ecf8 _ZlsR15CHBOutputStreamRK27SAudioManagementClientData6=0x0838ed38 _ZrsR14CHBInputStreamR27SAudioManagementClientData6=0x0838ed78 _ZrsR14CHBInputStreamR27SAudioManagementClientData7=0x0838edf8 _ZlsR15CHBOutputStreamRK27SAudioManagementClientData7=0x0838edb8 */
#include "audioManagementClientPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGAudioManagementClientRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAudioManagementClientRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementClientValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementClientValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementClientValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementClientValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData5 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData6 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementClientData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementClientData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}
