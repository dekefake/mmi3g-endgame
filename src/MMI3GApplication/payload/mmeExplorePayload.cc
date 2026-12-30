/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR17EMmeExploreValue1=0x08454c70 _ZlsR15CHBOutputStreamRK17EMmeExploreValue1=0x08454c8e _ZlsR15CHBOutputStreamRK17EMmeExploreValue2=0x08454cca _ZrsR14CHBInputStreamR17EMmeExploreValue2=0x08454cac _ZlsR15CHBOutputStreamRK20CSGMmeExploreRequest=0x08455378 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR20CSGMmeExploreRequest=0x084552dc _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 */
#include "mmeExplorePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMmeExploreValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeExploreValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeExploreValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeExploreValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeExploreRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeExploreRequest &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    return stream;
}
