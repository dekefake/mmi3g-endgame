/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK22ETelephonyStatesValue1=0x091b7a62 _ZrsR14CHBInputStreamR22ETelephonyStatesValue1=0x091b7a44 _ZrsR14CHBInputStreamR27CSPHTelephonyStatesResponse=0x091b7a80 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK27CSPHTelephonyStatesResponse=0x091b7ae8 _ZlsR15CHBOutputStreamRKj=0x0805edb2 */
#include "telephonyStatesPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyStatesValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyStatesValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTelephonyStatesResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTelephonyStatesResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
