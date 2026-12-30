/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17ESDARSTunerValue1=0x0871780a _ZrsR14CHBInputStreamR17ESDARSTunerValue1=0x087177ec _ZlsR15CHBOutputStreamRK17ESDARSTunerValue2=0x08717846 _ZrsR14CHBInputStreamR17ESDARSTunerValue2=0x08717828 _ZlsR15CHBOutputStreamRK17ESDARSTunerValue3=0x08717882 _ZrsR14CHBInputStreamR17ESDARSTunerValue3=0x08717864 _ZlsR15CHBOutputStreamRK17ESDARSTunerValue4=0x087178be _ZrsR14CHBInputStreamR17ESDARSTunerValue4=0x087178a0 _ZrsR14CHBInputStreamR17ESDARSTunerValue5=0x087178dc _ZlsR15CHBOutputStreamRK17ESDARSTunerValue5=0x087178fa _ZlsR15CHBOutputStreamRK17ESDARSTunerValue6=0x08717936 _ZrsR14CHBInputStreamR17ESDARSTunerValue6=0x08717918 _ZlsR15CHBOutputStreamRK17ESDARSTunerValue7=0x08717972 _ZrsR14CHBInputStreamR17ESDARSTunerValue7=0x08717954 _ZrsR14CHBInputStreamR17ESDARSTunerValue8=0x08717990 _ZlsR15CHBOutputStreamRK17ESDARSTunerValue8=0x087179ae _ZlsR15CHBOutputStreamRK17ESDARSTunerValue9=0x087179ea _ZrsR14CHBInputStreamR17ESDARSTunerValue9=0x087179cc _ZlsR15CHBOutputStreamRK18ESDARSTunerValue10=0x08717a26 _ZrsR14CHBInputStreamR18ESDARSTunerValue10=0x08717a08 _ZlsR15CHBOutputStreamRK18ESDARSTunerValue11=0x08717a62 _ZrsR14CHBInputStreamR18ESDARSTunerValue11=0x08717a44 _ZlsR15CHBOutputStreamRK18ESDARSTunerValue12=0x0871a5c6 _ZrsR14CHBInputStreamR18ESDARSTunerValue12=0x0871a5a8 _ZlsR15CHBOutputStreamRK18ESDARSTunerValue13=0x0871a602 _ZrsR14CHBInputStreamR18ESDARSTunerValue13=0x0871a5e4 _ZlsR15CHBOutputStreamRK18ESDARSTunerValue14=0x0871ac6e _ZrsR14CHBInputStreamR18ESDARSTunerValue14=0x0871ac50 _ZrsR14CHBInputStreamR18ESDARSTunerValue15=0x0871c7d0 _ZlsR15CHBOutputStreamRK18ESDARSTunerValue15=0x0871c7ee _ZlsR15CHBOutputStreamRK18ESDARSTunerValue16=0x0871c82a _ZrsR14CHBInputStreamR18ESDARSTunerValue16=0x0871c80c _ZlsR15CHBOutputStreamRK18ESDARSTunerValue17=0x0871c866 _ZrsR14CHBInputStreamR18ESDARSTunerValue17=0x0871c848 _ZlsR15CHBOutputStreamRK16SSDARSTunerData1=0x0871c8a2 _ZrsR14CHBInputStreamR16SSDARSTunerData1=0x0871c884 _ZlsR15CHBOutputStreamRK16SSDARSTunerData2=0x0871c8de _ZrsR14CHBInputStreamR16SSDARSTunerData2=0x0871c8c0 _ZlsR15CHBOutputStreamRK16SSDARSTunerData3=0x0871c91a _ZrsR14CHBInputStreamR16SSDARSTunerData3=0x0871c8fc _ZlsR15CHBOutputStreamRK16SSDARSTunerData4=0x0871c956 _ZrsR14CHBInputStreamR16SSDARSTunerData4=0x0871c938 _ZlsR15CHBOutputStreamRK18ESDARSTunerValue18=0x0871d47a _ZrsR14CHBInputStreamR18ESDARSTunerValue18=0x0871d45c _ZlsR15CHBOutputStreamRK18ESDARSTunerValue19=0x0871d4b6 _ZrsR14CHBInputStreamR18ESDARSTunerValue19=0x0871d498 _ZrsR14CHBInputStreamR21CSPHSDARSTunerRequest=0x0871d4d4 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK21CSPHSDARSTunerRequest=0x0871d530 _ZlsR15CHBOutputStreamRKb=0x0805e97e */
#include "sdarsTunerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue15 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue15 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue16 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue16 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue17 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue17 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue18 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue18 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue19 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue19 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSDARSTunerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
