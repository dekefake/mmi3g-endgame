/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17ECarServiceValue1=0x09162e8e _ZrsR14CHBInputStreamR17ECarServiceValue1=0x09162e70 _ZlsR15CHBOutputStreamRK17ECarServiceValue2=0x09162eca _ZrsR14CHBInputStreamR17ECarServiceValue2=0x09162eac _ZrsR14CHBInputStreamR17ECarServiceValue3=0x09162ee8 _ZlsR15CHBOutputStreamRK17ECarServiceValue3=0x09162f06 _ZrsR14CHBInputStreamR21CSPHCarServiceRequest=0x091636ec _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK21CSPHCarServiceRequest=0x09163728 _ZlsR15CHBOutputStreamRKj=0x0805edb2 */
#include "carServicePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ECarServiceValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarServiceValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarServiceValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarServiceValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarServiceValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarServiceValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarServiceRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarServiceRequest &value)
{
    stream << value.m_0;
    return stream;
}
