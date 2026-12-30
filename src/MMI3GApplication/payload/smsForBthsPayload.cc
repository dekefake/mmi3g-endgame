/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17ESmsForBthsValue1=0x0895e4a6 _ZrsR14CHBInputStreamR17ESmsForBthsValue1=0x0895e488 _ZrsR14CHBInputStreamR17ESmsForBthsValue2=0x0895e4c4 _ZlsR15CHBOutputStreamRK17ESmsForBthsValue2=0x0895e4e2 _ZlsR15CHBOutputStreamRK17ESmsForBthsValue3=0x0895e51e _ZrsR14CHBInputStreamR17ESmsForBthsValue3=0x0895e500 _ZrsR14CHBInputStreamR17ESmsForBthsValue4=0x0895e53c _ZlsR15CHBOutputStreamRK17ESmsForBthsValue4=0x0895e55a _ZlsR15CHBOutputStreamRK20CSPSmsForBthsRequest=0x0895ed20 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR20CSPSmsForBthsRequest=0x0895ecbc _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c */
#include "smsForBthsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPSmsForBthsRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSmsForBthsRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
