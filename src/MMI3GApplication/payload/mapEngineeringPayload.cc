/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR26CSPHMapEngineeringResponse=0x09061090 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK26CSPHMapEngineeringResponse=0x09061144 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK25CSPHMapEngineeringRequest=0x090614d0 _ZrsR14CHBInputStreamR25CSPHMapEngineeringRequest=0x0906146c _ZlsR15CHBOutputStreamRK20SMapEngineeringData1=0x090617aa _ZrsR14CHBInputStreamR20SMapEngineeringData1=0x0906178c _ZrsR14CHBInputStreamR20SMapEngineeringData2=0x09061910 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR9SNavData4=0x08158a54 _ZrsR14CHBInputStreamR14CNaviContainer=0x085d01d0 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK20SMapEngineeringData2=0x09061970 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK9SNavData4=0x08158a72 _ZlsR15CHBOutputStreamRK14CNaviContainer=0x085d010c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR20SMapEngineeringData3=0x09061a64 _ZrsR14CHBInputStreamR10SNavData31=0x085cc834 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK20SMapEngineeringData3=0x09061aa4 _ZlsR15CHBOutputStreamRK10SNavData31=0x085cc852 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR20SMapEngineeringData4=0x09061b3c _ZlsR15CHBOutputStreamRK20SMapEngineeringData4=0x09061b5a _ZlsR15CHBOutputStreamRK20SMapEngineeringData5=0x09061c48 _ZrsR14CHBInputStreamR20SMapEngineeringData5=0x09061c7c _ZrsR14CHBInputStreamR20SMapEngineeringData6=0x09061cf0 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZlsR15CHBOutputStreamRK20SMapEngineeringData6=0x09061cb0 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba */
#include "mapEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMapEngineeringResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_6;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapEngineeringResponse &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_6;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMapEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_12;
    stream >> value.m_116;
    stream >> value.m_132;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    stream << value.m_116;
    stream << value.m_132;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData3 &value)
{
    stream << value.m_0;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData5 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapEngineeringData6 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapEngineeringData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
