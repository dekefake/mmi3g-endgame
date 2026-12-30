/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR18SIconrendererData1=0x0905e198 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK18SIconrendererData1=0x0905e150 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK24CSPHIconrendererResponse=0x0905f794 _ZrsR14CHBInputStreamR24CSPHIconrendererResponse=0x0905f730 _ZrsR14CHBInputStreamR23CSPHIconrendererRequest=0x0905fac0 _ZlsR15CHBOutputStreamRK23CSPHIconrendererRequest=0x0905fb2c */
#include "iconrendererPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SIconrendererData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SIconrendererData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHIconrendererResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIconrendererResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHIconrendererRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIconrendererRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}
