/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR21CSPHPhonoConvResponse=0x09199000 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK21CSPHPhonoConvResponse=0x0919906c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK20CSPHPhonoConvRequest=0x09199418 _ZrsR14CHBInputStreamR20CSPHPhonoConvRequest=0x091993d4 _ZrsR14CHBInputStreamR15SPhonoConvData1=0x091997b4 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR10ETTSValue8=0x08736404 _ZlsR15CHBOutputStreamRK15SPhonoConvData1=0x09199764 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK10ETTSValue8=0x08736422 */
#include "phonoConvPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHPhonoConvResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPhonoConvResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHPhonoConvRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPhonoConvRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPhonoConvData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SPhonoConvData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}
