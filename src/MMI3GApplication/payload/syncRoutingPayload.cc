/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK18ESyncRoutingValue1=0x08de870e _ZrsR14CHBInputStreamR18ESyncRoutingValue1=0x08de86f0 _ZlsR15CHBOutputStreamRK18CHBSyncRoutingData=0x08de8934 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR18CHBSyncRoutingData=0x08de8860 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR21CHBSyncRoutingRequest=0x08de8d18 _ZlsR15CHBOutputStreamRK21CHBSyncRoutingRequest=0x08de8db0 _ZlsR15CHBOutputStreamRK18ESyncRoutingValue2=0x08de909e _ZrsR14CHBInputStreamR18ESyncRoutingValue2=0x08de9080 _ZrsR14CHBInputStreamR17SSyncRoutingData1=0x08de9194 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK17SSyncRoutingData1=0x08de9154 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK17SSyncRoutingData2=0x08de91d4 _ZrsR14CHBInputStreamR17SSyncRoutingData2=0x08de9208 */
#include "syncRoutingPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESyncRoutingValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESyncRoutingValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBSyncRoutingData &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_40;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_92;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBSyncRoutingData &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_40;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_92;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBSyncRoutingRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_28;
    stream >> value.m_52;
    stream >> value.m_53;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBSyncRoutingRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_28;
    stream << value.m_52;
    stream << value.m_53;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESyncRoutingValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESyncRoutingValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSyncRoutingData1 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_3;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSyncRoutingData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_3;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSyncRoutingData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSyncRoutingData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}
