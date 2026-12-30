/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15ETIMTunerValue1=0x091b97d2 _ZrsR14CHBInputStreamR15ETIMTunerValue1=0x091b97b4 _ZrsR14CHBInputStreamR15ETIMTunerValue2=0x091b97f0 _ZlsR15CHBOutputStreamRK15ETIMTunerValue2=0x091b980e _ZlsR15CHBOutputStreamRK14STIMTunerData1=0x091b984a _ZrsR14CHBInputStreamR14STIMTunerData1=0x091b982c _ZlsR15CHBOutputStreamRK14STIMTunerData2=0x091b9886 _ZrsR14CHBInputStreamR14STIMTunerData2=0x091b9868 _ZlsR15CHBOutputStreamRK14STIMTunerData3=0x091b98c2 _ZrsR14CHBInputStreamR14STIMTunerData3=0x091b98a4 _ZrsR14CHBInputStreamR14STIMTunerData4=0x091b98e0 _ZlsR15CHBOutputStreamRK14STIMTunerData4=0x091b98fe _ZlsR15CHBOutputStreamRK15ETIMTunerValue3=0x091ba066 _ZrsR14CHBInputStreamR15ETIMTunerValue3=0x091ba048 _ZrsR14CHBInputStreamR15ETIMTunerValue4=0x091ba084 _ZlsR15CHBOutputStreamRK15ETIMTunerValue4=0x091ba0a2 _ZrsR14CHBInputStreamR19CSPHTIMTunerRequest=0x091ba0d8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK19CSPHTIMTunerRequest=0x091ba158 _ZlsR15CHBOutputStreamRKb=0x0805e97e */
#include "timTunerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerData4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerData4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETIMTunerValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTIMTunerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_16;
    return stream;
}
