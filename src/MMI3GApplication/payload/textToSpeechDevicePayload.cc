/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR25ETextToSpeechDeviceValue1=0x0848e8e4 _ZlsR15CHBOutputStreamRK25ETextToSpeechDeviceValue1=0x0848e902 _ZrsR14CHBInputStreamR25ETextToSpeechDeviceValue2=0x0848e920 _ZlsR15CHBOutputStreamRK25ETextToSpeechDeviceValue2=0x0848e93e _ZlsR15CHBOutputStreamRK25ETextToSpeechDeviceValue3=0x0848e97a _ZrsR14CHBInputStreamR25ETextToSpeechDeviceValue3=0x0848e95c _ZrsR14CHBInputStreamR29CSGTextToSpeechDeviceResponse=0x0848ea2c _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK29CSGTextToSpeechDeviceResponse=0x0848eaf8 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK25ETextToSpeechDeviceValue4=0x0848eeb6 _ZrsR14CHBInputStreamR25ETextToSpeechDeviceValue4=0x0848ee98 _ZrsR14CHBInputStreamR25ETextToSpeechDeviceValue5=0x0848eed4 _ZlsR15CHBOutputStreamRK25ETextToSpeechDeviceValue5=0x0848eef2 _ZrsR14CHBInputStreamR28CSGTextToSpeechDeviceRequest=0x0848ef60 _ZlsR15CHBOutputStreamRK28CSGTextToSpeechDeviceRequest=0x0848eff8 */
#include "textToSpeechDevicePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTextToSpeechDeviceResponse &value)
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
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTextToSpeechDeviceResponse &value)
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
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETextToSpeechDeviceValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETextToSpeechDeviceValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTextToSpeechDeviceRequest &value)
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTextToSpeechDeviceRequest &value)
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
