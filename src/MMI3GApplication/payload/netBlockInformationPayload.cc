/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR26ENetBlockInformationValue1=0x08deabb8 _ZlsR15CHBOutputStreamRK26ENetBlockInformationValue1=0x08deabd6 _ZlsR15CHBOutputStreamRK26ENetBlockInformationValue2=0x08deac12 _ZrsR14CHBInputStreamR26ENetBlockInformationValue2=0x08deabf4 _ZlsR15CHBOutputStreamRK26ENetBlockInformationValue3=0x08deac4e _ZrsR14CHBInputStreamR26ENetBlockInformationValue3=0x08deac30 _ZlsR15CHBOutputStreamRK30CHBNetBlockInformationResponse=0x08deae68 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue2=0x080623b6 _ZlsR15CHBOutputStreamRK17SSyncRoutingData1=0x08de9154 _ZlsR15CHBOutputStreamRK17SSyncRoutingData2=0x08de91d4 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR30CHBNetBlockInformationResponse=0x08dead80 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue2=0x08062398 _ZrsR14CHBInputStreamR17SSyncRoutingData1=0x08de9194 _ZrsR14CHBInputStreamR17SSyncRoutingData2=0x08de9208 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZlsR15CHBOutputStreamRK26ENetBlockInformationValue4=0x08deb21e _ZrsR14CHBInputStreamR26ENetBlockInformationValue4=0x08deb200 _ZlsR15CHBOutputStreamRK29CHBNetBlockInformationRequest=0x08deb310 _ZrsR14CHBInputStreamR29CHBNetBlockInformationRequest=0x08deb26c _ZrsR14CHBInputStreamR25SNetBlockInformationData1=0x08deb87c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK25SNetBlockInformationData1=0x08deb820 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR25SNetBlockInformationData2=0x08deb938 _ZlsR15CHBOutputStreamRK25SNetBlockInformationData2=0x08deb8d8 _ZrsR14CHBInputStreamR25SNetBlockInformationData3=0x08deb9f0 _ZlsR15CHBOutputStreamRK25SNetBlockInformationData3=0x08deb998 */
#include "netBlockInformationPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBNetBlockInformationResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_30;
    stream >> value.m_32;
    stream >> value.m_36;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBNetBlockInformationResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_30;
    stream << value.m_32;
    stream << value.m_36;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBNetBlockInformationRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_10;
    stream >> value.m_12;
    stream >> value.m_36;
    stream >> value.m_40;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBNetBlockInformationRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_10;
    stream << value.m_12;
    stream << value.m_36;
    stream << value.m_40;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNetBlockInformationData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_9;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNetBlockInformationData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_9;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNetBlockInformationData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_6;
    stream << value.m_7;
    stream << value.m_8;
    stream << value.m_10;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNetBlockInformationData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_6;
    stream >> value.m_7;
    stream >> value.m_8;
    stream >> value.m_10;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNetBlockInformationData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNetBlockInformationData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}
