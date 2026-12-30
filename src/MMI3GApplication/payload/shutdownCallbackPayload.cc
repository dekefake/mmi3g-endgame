/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR23EShutdownCallbackValue1=0x091ca062 _ZlsR15CHBOutputStreamRK23EShutdownCallbackValue1=0x091ca044 _ZlsR15CHBOutputStreamRK23EShutdownCallbackValue2=0x091ca080 _ZrsR14CHBInputStreamR23EShutdownCallbackValue2=0x091ca09e _ZrsR14CHBInputStreamR27CSPShutdownCallbackResponse=0x091ca124 _ZlsR15CHBOutputStreamRK27CSPShutdownCallbackResponse=0x091ca0bc _ZlsR15CHBOutputStreamRK26CSPShutdownCallbackRequest=0x091ca464 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR26CSPShutdownCallbackRequest=0x091ca428 _ZrsR14CHBInputStreamRi=0x0805e9d8 */
#include "shutdownCallbackPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EShutdownCallbackValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EShutdownCallbackValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EShutdownCallbackValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EShutdownCallbackValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPShutdownCallbackResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPShutdownCallbackResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPShutdownCallbackRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPShutdownCallbackRequest &value)
{
    stream << value.m_0;
    return stream;
}
