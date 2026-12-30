/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK21EProfileManagerValue1=0x091ce05a _ZrsR14CHBInputStreamR21EProfileManagerValue1=0x091ce03c _ZrsR14CHBInputStreamR24CSPProfileManagerRequest=0x091ce620 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK24CSPProfileManagerRequest=0x091ce698 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 */
#include "profileManagerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EProfileManagerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EProfileManagerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfileManagerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfileManagerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}
