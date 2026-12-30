/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR20EMostSubsystemValue1=0x08dd1548 _ZlsR15CHBOutputStreamRK20EMostSubsystemValue1=0x08dd1566 _ZrsR14CHBInputStreamR20EMostSubsystemValue2=0x08dd1584 _ZlsR15CHBOutputStreamRK20EMostSubsystemValue2=0x08dd15a2 _ZrsR14CHBInputStreamR20EMostSubsystemValue3=0x08dd15c0 _ZlsR15CHBOutputStreamRK20EMostSubsystemValue3=0x08dd15de _ZrsR14CHBInputStreamR20EMostSubsystemValue4=0x08dd15fc _ZlsR15CHBOutputStreamRK20EMostSubsystemValue4=0x08dd161a _ZlsR15CHBOutputStreamRK20EMostSubsystemValue5=0x08dd1656 _ZrsR14CHBInputStreamR20EMostSubsystemValue5=0x08dd1638 _ZlsR15CHBOutputStreamRK20EMostSubsystemValue6=0x08dd4364 _ZrsR14CHBInputStreamR20EMostSubsystemValue6=0x08dd4382 _ZlsR15CHBOutputStreamRK24CSGMostSubsystemResponse=0x08dd43a0 _ZrsR14CHBInputStreamR24CSGMostSubsystemResponse=0x08dd43f0 */
#include "mostSubsystemPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMostSubsystemValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMostSubsystemValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMostSubsystemResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMostSubsystemResponse &value)
{
    stream >> value.m_0;
    return stream;
}
