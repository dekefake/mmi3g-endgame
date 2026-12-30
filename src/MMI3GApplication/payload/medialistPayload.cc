/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR16EMedialistValue1=0x0918e7c4 _ZlsR15CHBOutputStreamRK16EMedialistValue1=0x0918e7e2 _ZlsR15CHBOutputStreamRK20CSPHMedialistRequest=0x0918e8d0 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK9SNavData4=0x08158a72 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR20CSPHMedialistRequest=0x0918e830 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR9SNavData4=0x08158a54 _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK16EMedialistValue2=0x0918ebe6 _ZrsR14CHBInputStreamR16EMedialistValue2=0x0918ebc8 _ZrsR14CHBInputStreamR16EMedialistValue3=0x0918ec04 _ZlsR15CHBOutputStreamRK16EMedialistValue3=0x0918ec22 _ZrsR14CHBInputStreamR16EMedialistValue4=0x0918ec40 _ZlsR15CHBOutputStreamRK16EMedialistValue4=0x0918ec5e _ZlsR15CHBOutputStreamRK15SMedialistData1=0x0918efe8 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR15SMedialistData1=0x0918f01c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK15SMedialistData2=0x0918f050 _ZrsR14CHBInputStreamR15SMedialistData2=0x0918f098 _ZlsR15CHBOutputStreamRK15SMedialistData3=0x0918f0e0 _ZrsR14CHBInputStreamR15SMedialistData3=0x0918f110 _ZlsR15CHBOutputStreamRK15SMedialistData4=0x0918f140 _ZlsR15CHBOutputStreamRK17STmcOnRouteData17=0x09077978 _ZrsR14CHBInputStreamR15SMedialistData4=0x0918f174 _ZrsR14CHBInputStreamR17STmcOnRouteData17=0x090779dc _ZrsR14CHBInputStreamR15SMedialistData5=0x0918f1dc _ZlsR15CHBOutputStreamRK15SMedialistData5=0x0918f1a8 _ZrsR14CHBInputStreamR15SMedialistData6=0x0918f250 _ZlsR15CHBOutputStreamRK15SMedialistData6=0x0918f210 */
#include "medialistPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMedialistRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_12;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_40;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMedialistRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_40;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMedialistValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMedialistValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData1 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData2 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData3 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData4 &value)
{
    stream << value.m_0;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData5 &value)
{
    stream << value.m_0;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMedialistData6 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMedialistData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
