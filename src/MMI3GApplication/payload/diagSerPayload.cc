/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR14EDiagSerValue1=0x085f3ee4 _ZlsR15CHBOutputStreamRK14EDiagSerValue1=0x085f3f02 _ZlsR15CHBOutputStreamRK18CSPDiagSerResponse=0x085f3f98 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR18CSPDiagSerResponse=0x085f3f20 _ZrsR14CHBInputStreamRi=0x0805e9d8 */
#include "diagSerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDiagSerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagSerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagSerResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagSerResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
