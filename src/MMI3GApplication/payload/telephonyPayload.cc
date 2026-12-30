/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR15STelephonyData1=0x08f7dd94 _ZrsR14CHBInputStreamR10ESmsValue1=0x08f7d480 _ZrsR14CHBInputStreamR10ESmsValue2=0x08f7d4bc _ZrsR14CHBInputStreamR10ESmsValue3=0x08f7d4f8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK15STelephonyData1=0x08f7dd28 _ZlsR15CHBOutputStreamRK10ESmsValue1=0x08f7d49e _ZlsR15CHBOutputStreamRK10ESmsValue2=0x08f7d4da _ZlsR15CHBOutputStreamRK10ESmsValue3=0x08f7d516 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR13CallDirection=0x08f7de3c _ZlsR15CHBOutputStreamRK13CallDirection=0x08f7de5a */
#include "telephonyPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STelephonyData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CallDirection &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CallDirection &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
