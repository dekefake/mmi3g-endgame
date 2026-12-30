/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR17ESWDownloadValue1=0x0872d230 _ZlsR15CHBOutputStreamRK17ESWDownloadValue1=0x0872d24e _ZrsR14CHBInputStreamR17ESWDownloadValue2=0x0872d26c _ZlsR15CHBOutputStreamRK17ESWDownloadValue2=0x0872d28a _ZlsR15CHBOutputStreamRK17ESWDownloadValue3=0x0872d2c6 _ZrsR14CHBInputStreamR17ESWDownloadValue3=0x0872d2a8 _ZlsR15CHBOutputStreamRK17ESWDownloadValue4=0x0872e030 _ZrsR14CHBInputStreamR17ESWDownloadValue5=0x0872f484 _ZlsR15CHBOutputStreamRK17ESWDownloadValue5=0x0872f4a2 _ZlsR15CHBOutputStreamRK17ESWDownloadValue6=0x0872f4de _ZrsR14CHBInputStreamR17ESWDownloadValue6=0x0872f4c0 _ZrsR14CHBInputStreamR17ESWDownloadValue7=0x0872f4fc _ZlsR15CHBOutputStreamRK17ESWDownloadValue7=0x0872f51a _ZrsR14CHBInputStreamR17ESWDownloadValue8=0x0872f538 _ZlsR15CHBOutputStreamRK17ESWDownloadValue8=0x0872f556 _ZrsR14CHBInputStreamR16SSWDownloadData1=0x0872f5d0 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK16SSWDownloadData1=0x0872f574 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR17ESWDownloadValue9=0x0872f62c _ZlsR15CHBOutputStreamRK17ESWDownloadValue9=0x0872f64a _ZlsR15CHBOutputStreamRK21CSPHSWDownloadRequest=0x087303e0 _ZlsR15CHBOutputStreamRK16SSWDownloadData2=0x0872f70c _ZrsR14CHBInputStreamR21CSPHSWDownloadRequest=0x08730574 _ZrsR14CHBInputStreamR16SSWDownloadData2=0x0872fffc _ZlsR15CHBOutputStreamRK18ESWDownloadValue10=0x08733ff2 _ZrsR14CHBInputStreamR18ESWDownloadValue10=0x08733fd4 _ZrsR14CHBInputStreamR18ESWDownloadValue11=0x08734010 _ZlsR15CHBOutputStreamRK18ESWDownloadValue11=0x0873402e _ZlsR15CHBOutputStreamRK18ESWDownloadValue12=0x0873406a _ZrsR14CHBInputStreamR18ESWDownloadValue12=0x0873404c _ZlsR15CHBOutputStreamRK18ESWDownloadValue13=0x087340a6 _ZrsR14CHBInputStreamR18ESWDownloadValue13=0x08734088 _ZlsR15CHBOutputStreamRK18ESWDownloadValue14=0x087340e2 _ZrsR14CHBInputStreamR18ESWDownloadValue14=0x087340c4 _ZrsR14CHBInputStreamR18ESWDownloadValue15=0x08734100 _ZlsR15CHBOutputStreamRK18ESWDownloadValue15=0x0873411e _ZlsR15CHBOutputStreamRK18ESWDownloadValue16=0x0873415a _ZrsR14CHBInputStreamR18ESWDownloadValue16=0x0873413c _ZrsR14CHBInputStreamR18ESWDownloadValue17=0x08734178 _ZlsR15CHBOutputStreamRK18ESWDownloadValue17=0x08734196 _ZrsR14CHBInputStreamR18ESWDownloadValue18=0x087341b4 _ZlsR15CHBOutputStreamRK18ESWDownloadValue18=0x087341d2 _ZlsR15CHBOutputStreamRK18ESWDownloadValue19=0x0873420e _ZrsR14CHBInputStreamR18ESWDownloadValue19=0x087341f0 _ZlsR15CHBOutputStreamRK18ESWDownloadValue20=0x0873424a _ZrsR14CHBInputStreamR18ESWDownloadValue20=0x0873422c */
#include "swDownloadPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSWDownloadData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSWDownloadData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSWDownloadRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSWDownloadRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue15 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue15 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue16 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue16 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue17 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue17 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue18 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue18 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue19 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue19 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue20 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue20 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
