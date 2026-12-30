/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR10ESSSValue1=0x091b0b9c _ZlsR15CHBOutputStreamRK10ESSSValue1=0x091b0bba _ZlsR15CHBOutputStreamRK10ESSSValue2=0x091b0bf6 _ZrsR14CHBInputStreamR10ESSSValue2=0x091b0bd8 _ZrsR14CHBInputStreamR14CSPHSSSRequest=0x091b10d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK14CSPHSSSRequest=0x091b1130 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 */
#include "sssPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESSSValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESSSValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESSSValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESSSValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSSSRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSSSRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
