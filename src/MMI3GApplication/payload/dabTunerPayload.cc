/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15EDABTunerValue1=0x0916b4c6 _ZrsR14CHBInputStreamR15EDABTunerValue1=0x0916b4a8 _ZrsR14CHBInputStreamR15EDABTunerValue2=0x0916b4e4 _ZlsR15CHBOutputStreamRK15EDABTunerValue2=0x0916b502 _ZrsR14CHBInputStreamR15EDABTunerValue3=0x0916b520 _ZlsR15CHBOutputStreamRK15EDABTunerValue3=0x0916b53e _ZlsR15CHBOutputStreamRK15EDABTunerValue4=0x0916b57a _ZrsR14CHBInputStreamR15EDABTunerValue4=0x0916b55c _ZrsR14CHBInputStreamR15EDABTunerValue5=0x0916b598 _ZlsR15CHBOutputStreamRK15EDABTunerValue5=0x0916b5b6 _ZlsR15CHBOutputStreamRK15EDABTunerValue6=0x0916b5f2 _ZrsR14CHBInputStreamR15EDABTunerValue6=0x0916b5d4 _ZrsR14CHBInputStreamR15EDABTunerValue7=0x0916b610 _ZlsR15CHBOutputStreamRK15EDABTunerValue7=0x0916b62e _ZlsR15CHBOutputStreamRK15EDABTunerValue8=0x0916b66a _ZrsR14CHBInputStreamR15EDABTunerValue8=0x0916b64c _ZrsR14CHBInputStreamR15EDABTunerValue9=0x0916b688 _ZlsR15CHBOutputStreamRK15EDABTunerValue9=0x0916b6a6 _ZlsR15CHBOutputStreamRK16EDABTunerValue10=0x0916b6e2 _ZrsR14CHBInputStreamR16EDABTunerValue10=0x0916b6c4 _ZrsR14CHBInputStreamR16EDABTunerValue11=0x0916c608 _ZlsR15CHBOutputStreamRK16EDABTunerValue11=0x0916c626 _ZlsR15CHBOutputStreamRK16EDABTunerValue12=0x0916c662 _ZrsR14CHBInputStreamR16EDABTunerValue12=0x0916c644 _ZrsR14CHBInputStreamR16EDABTunerValue13=0x0916c680 _ZlsR15CHBOutputStreamRK16EDABTunerValue13=0x0916c69e _ZlsR15CHBOutputStreamRK16EDABTunerValue14=0x0916c6da _ZrsR14CHBInputStreamR16EDABTunerValue14=0x0916c6bc _ZlsR15CHBOutputStreamRK16EDABTunerValue15=0x0916c716 _ZrsR14CHBInputStreamR16EDABTunerValue15=0x0916c6f8 _ZrsR14CHBInputStreamR19CSPHDABTunerRequest=0x0916c764 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK19CSPHDABTunerRequest=0x0916c880 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKj=0x0805edb2 */
#include "dabTunerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue15 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue15 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_10;
    stream >> value.m_12;
    stream >> value.m_14;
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_10;
    stream << value.m_12;
    stream << value.m_14;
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
