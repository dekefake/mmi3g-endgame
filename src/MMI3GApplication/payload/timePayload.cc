/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR10STimeData1=0x08554fa8 _ZlsR15CHBOutputStreamRK10STimeData1=0x08554fc6 _ZrsR14CHBInputStreamR11ETimeValue1=0x08554fe4 _ZlsR15CHBOutputStreamRK11ETimeValue1=0x08555002 _ZlsR15CHBOutputStreamRK15CSGTimeResponse=0x08555198 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR15CSGTimeResponse=0x085550cc _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR14CSGTimeRequest=0x08555584 _ZrsR14CHBInputStreamR10STimeData2=0x085559e0 _ZlsR15CHBOutputStreamRK14CSGTimeRequest=0x08555658 _ZlsR15CHBOutputStreamRK10STimeData2=0x08555998 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e */
#include "timePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, STimeData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STimeData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETimeValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETimeValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTimeResponse &value)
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
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTimeResponse &value)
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
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTimeRequest &value)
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
    stream >> value.m_76;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTimeRequest &value)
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
    stream << value.m_76;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STimeData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STimeData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
