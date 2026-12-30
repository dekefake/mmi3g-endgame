/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR17SNavDiagInfoData1=0x09066b6c _ZlsR15CHBOutputStreamRK17SNavDiagInfoData1=0x09066b8a _ZrsR14CHBInputStreamR17SNavDiagInfoData2=0x09066ba8 _ZlsR15CHBOutputStreamRK17SNavDiagInfoData2=0x09066bc6 _ZrsR14CHBInputStreamR18ENavDiagInfoValue1=0x09066be4 _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue1=0x09066c02 _ZrsR14CHBInputStreamR18ENavDiagInfoValue2=0x09066c20 _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue2=0x09066c3e _ZrsR14CHBInputStreamR18ENavDiagInfoValue3=0x09066c5c _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue3=0x09066c7a _ZrsR14CHBInputStreamR18ENavDiagInfoValue4=0x09066c98 _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue4=0x09066cb6 _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue5=0x09066cf2 _ZrsR14CHBInputStreamR18ENavDiagInfoValue5=0x09066cd4 _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue6=0x09066d2e _ZrsR14CHBInputStreamR18ENavDiagInfoValue6=0x09066d10 _ZrsR14CHBInputStreamR17SNavDiagInfoData3=0x09068008 _ZlsR15CHBOutputStreamRK17SNavDiagInfoData3=0x09068026 _ZrsR14CHBInputStreamR18ENavDiagInfoValue7=0x09068044 _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue7=0x09068062 _ZrsR14CHBInputStreamR18ENavDiagInfoValue8=0x09068080 _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue8=0x0906809e _ZlsR15CHBOutputStreamRK18ENavDiagInfoValue9=0x090680da _ZrsR14CHBInputStreamR18ENavDiagInfoValue9=0x090680bc _ZrsR14CHBInputStreamR19ENavDiagInfoValue10=0x090680f8 _ZlsR15CHBOutputStreamRK19ENavDiagInfoValue10=0x09068116 _ZlsR15CHBOutputStreamRK19ENavDiagInfoValue11=0x09069ba0 _ZrsR14CHBInputStreamR19ENavDiagInfoValue11=0x09069bbe _ZrsR14CHBInputStreamR22CSPHNavDiagInfoRequest=0x0906a050 _ZlsR15CHBOutputStreamRK22CSPHNavDiagInfoRequest=0x0906a014 */
#include "navDiagInfoPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, SNavDiagInfoData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavDiagInfoData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavDiagInfoData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavDiagInfoData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavDiagInfoData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavDiagInfoData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHNavDiagInfoRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHNavDiagInfoRequest &value)
{
    stream >> value.m_0;
    return stream;
}
