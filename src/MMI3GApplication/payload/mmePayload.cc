/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK9SMmeData2=0x09077cd0 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR9SMmeData2=0x09077d1c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 */
#include "mmePayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
