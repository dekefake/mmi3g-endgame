/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR30CSPHObexAuthenticationResponse=0x09197a98 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK30CSPHObexAuthenticationResponse=0x09197b0c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK29CSPHObexAuthenticationRequest=0x09197ef8 _ZrsR14CHBInputStreamR29CSPHObexAuthenticationRequest=0x09197e98 */
#include "obexAuthenticationPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHObexAuthenticationResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHObexAuthenticationResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHObexAuthenticationRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHObexAuthenticationRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
