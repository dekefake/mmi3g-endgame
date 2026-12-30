/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR17EWavePlayerValue1=0x091c3110 _ZlsR15CHBOutputStreamRK17EWavePlayerValue1=0x091c312e _ZrsR14CHBInputStreamR17EWavePlayerValue2=0x091c314c _ZlsR15CHBOutputStreamRK17EWavePlayerValue2=0x091c316a _ZrsR14CHBInputStreamR17EWavePlayerValue3=0x091c3188 _ZlsR15CHBOutputStreamRK17EWavePlayerValue3=0x091c31a6 _ZlsR15CHBOutputStreamRK17EWavePlayerValue4=0x091c31e2 _ZrsR14CHBInputStreamR17EWavePlayerValue4=0x091c31c4 _ZrsR14CHBInputStreamR17EWavePlayerValue5=0x091c554c _ZlsR15CHBOutputStreamRK17EWavePlayerValue5=0x091c556a _ZrsR14CHBInputStreamR17EWavePlayerValue6=0x091c5588 _ZlsR15CHBOutputStreamRK17EWavePlayerValue6=0x091c55a6 _ZlsR15CHBOutputStreamRK17EWavePlayerValue7=0x091c5bfe _ZrsR14CHBInputStreamR17EWavePlayerValue7=0x091c5be0 _ZlsR15CHBOutputStreamRK17EWavePlayerValue8=0x091c5c3a _ZrsR14CHBInputStreamR17EWavePlayerValue8=0x091c5c1c _ZrsR14CHBInputStreamR17EWavePlayerValue9=0x091c7130 _ZlsR15CHBOutputStreamRK17EWavePlayerValue9=0x091c714e _ZlsR15CHBOutputStreamRK18EWavePlayerValue10=0x091c718a _ZrsR14CHBInputStreamR18EWavePlayerValue10=0x091c716c _ZlsR15CHBOutputStreamRK18EWavePlayerValue11=0x091c71c6 _ZrsR14CHBInputStreamR18EWavePlayerValue11=0x091c71a8 _ZlsR15CHBOutputStreamRK22CSPHWavePlayerResponse=0x091c7270 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZrsR14CHBInputStreamR22CSPHWavePlayerResponse=0x091c71e4 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamR18EWavePlayerValue12=0x091c7590 _ZlsR15CHBOutputStreamRK18EWavePlayerValue12=0x091c75ae _ZrsR14CHBInputStreamR21CSPHWavePlayerRequest=0x091c75cc _ZlsR15CHBOutputStreamRK21CSPHWavePlayerRequest=0x091c761c */
#include "wavePlayerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHWavePlayerResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHWavePlayerResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHWavePlayerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHWavePlayerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
