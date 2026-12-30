/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK12EOnOffValue1=0x08769266 _ZrsR14CHBInputStreamR12EOnOffValue1=0x08769248 _ZrsR14CHBInputStreamR12EOnOffValue2=0x0876979c _ZlsR15CHBOutputStreamRK12EOnOffValue2=0x087697ba _ZrsR14CHBInputStreamR16CSPHOnOffRequest=0x087697d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK16CSPHOnOffRequest=0x08769858 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK12EOnOffValue3=0x0876c4d6 _ZrsR14CHBInputStreamR12EOnOffValue3=0x0876c4b8 _ZrsR14CHBInputStreamR12EOnOffValue4=0x0876c4f4 _ZlsR15CHBOutputStreamRK12EOnOffValue4=0x0876c512 _ZlsR15CHBOutputStreamRK12EOnOffValue5=0x0876c54e _ZrsR14CHBInputStreamR12EOnOffValue5=0x0876c530 _ZlsR15CHBOutputStreamRK12EOnOffValue6=0x0876c58a _ZrsR14CHBInputStreamR12EOnOffValue6=0x0876c56c _ZrsR14CHBInputStreamR12EOnOffValue7=0x0876c5a8 _ZlsR15CHBOutputStreamRK12EOnOffValue7=0x0876c5c6 _ZrsR14CHBInputStreamR12EOnOffValue8=0x0876c5e4 _ZlsR15CHBOutputStreamRK12EOnOffValue8=0x0876c602 _ZrsR14CHBInputStreamR11CPlayStatus=0x0876c620 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK11CPlayStatus=0x0876c778 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK12EOnOffValue9=0x0876cb3a _ZrsR14CHBInputStreamR12EOnOffValue9=0x0876cb1c _ZlsR15CHBOutputStreamRK13EOnOffValue10=0x0876cb76 _ZrsR14CHBInputStreamR13EOnOffValue10=0x0876cb58 _ZrsR14CHBInputStreamR15CSGOnOffRequest=0x0876cb94 _ZlsR15CHBOutputStreamRK15CSGOnOffRequest=0x0876cc7c _ZlsR15CHBOutputStreamRK11SOnOffData1=0x0876d0d8 _ZlsR15CHBOutputStreamRK10SSwdlData4=0x08c7cc9c _ZrsR14CHBInputStreamR11SOnOffData1=0x0876d118 _ZrsR14CHBInputStreamR10SSwdlData4=0x08c7cc7c */
#include "onOffPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHOnOffRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHOnOffRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CPlayStatus &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_25;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_53;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CPlayStatus &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_25;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_53;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGOnOffRequest &value)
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
    stream >> value.m_56;
    stream >> value.m_60;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGOnOffRequest &value)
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
    stream << value.m_56;
    stream << value.m_60;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SOnOffData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SOnOffData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}
