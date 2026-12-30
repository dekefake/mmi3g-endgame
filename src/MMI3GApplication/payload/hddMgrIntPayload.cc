/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK18ESwdlDevCtrlResult=0x0852d0ea _ZrsR14CHBInputStreamR18ESwdlDevCtrlResult=0x0852d0cc _ZlsR15CHBOutputStreamRK16EHddMgrIntValue1=0x0852d126 _ZrsR14CHBInputStreamR16EHddMgrIntValue1=0x0852d108 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue2=0x0852d162 _ZrsR14CHBInputStreamR16EHddMgrIntValue2=0x0852d144 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue3=0x0852d19e _ZrsR14CHBInputStreamR16EHddMgrIntValue3=0x0852d180 _ZrsR14CHBInputStreamR16EHddMgrIntValue4=0x0852d1bc _ZlsR15CHBOutputStreamRK16EHddMgrIntValue4=0x0852d1da _ZrsR14CHBInputStreamR16EHddMgrIntValue5=0x0852d1f8 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue5=0x0852d216 _ZrsR14CHBInputStreamR16EHddMgrIntValue6=0x0852d234 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue6=0x0852d252 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue7=0x0852d28e _ZrsR14CHBInputStreamR16EHddMgrIntValue7=0x0852d270 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue8=0x0852e0a2 _ZrsR14CHBInputStreamR16EHddMgrIntValue8=0x0852e084 _ZrsR14CHBInputStreamR17CHddMgrIntRequest=0x0852e110 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK17CHddMgrIntRequest=0x0852e1d8 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e */
#include "hddMgrIntPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlDevCtrlResult &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDevCtrlResult &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrIntRequest &value)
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrIntRequest &value)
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
