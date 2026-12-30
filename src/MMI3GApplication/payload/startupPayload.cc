/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK14EStartupValue1=0x0871e780 _ZrsR14CHBInputStreamR14EStartupValue1=0x0871e79e _ZlsR15CHBOutputStreamRK14EStartupValue2=0x0871e7bc _ZrsR14CHBInputStreamR14EStartupValue2=0x0871e7da _ZrsR14CHBInputStreamR19CSPHStartupResponse=0x0871e900 _ZlsR15CHBOutputStreamRK19CSPHStartupResponse=0x0871e7f8 _ZrsR14CHBInputStreamR18CSPHStartupRequest=0x0871ecc0 _ZlsR15CHBOutputStreamRK18CSPHStartupRequest=0x0871ec70 */
#include "startupPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EStartupValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EStartupValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EStartupValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EStartupValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHStartupResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHStartupResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHStartupRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHStartupRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}
