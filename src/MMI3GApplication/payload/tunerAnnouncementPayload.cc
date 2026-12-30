/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR24ETunerAnnouncementValue1=0x091be418 _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue1=0x091be436 _ZrsR14CHBInputStreamR29CSPHTunerAnnouncementResponse=0x091be4b8 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK29CSPHTunerAnnouncementResponse=0x091be528 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR28CSPHTunerAnnouncementRequest=0x091be86c _ZlsR15CHBOutputStreamRK28CSPHTunerAnnouncementRequest=0x091be8b8 _ZrsR14CHBInputStreamR24ETunerAnnouncementValue2=0x091c1fdc _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue2=0x091c1ffa _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue3=0x091c2036 _ZrsR14CHBInputStreamR24ETunerAnnouncementValue3=0x091c2018 _ZrsR14CHBInputStreamR24ETunerAnnouncementValue4=0x091c2054 _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue4=0x091c2072 _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue5=0x091c20ae _ZrsR14CHBInputStreamR24ETunerAnnouncementValue5=0x091c2090 _ZrsR14CHBInputStreamR24ETunerAnnouncementValue6=0x091c20cc _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue6=0x091c20ea _ZrsR14CHBInputStreamR24ETunerAnnouncementValue7=0x091c2108 _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue7=0x091c2126 _ZrsR14CHBInputStreamR24ETunerAnnouncementValue8=0x091c2144 _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue8=0x091c2162 _ZrsR14CHBInputStreamR24ETunerAnnouncementValue9=0x091c2180 _ZlsR15CHBOutputStreamRK24ETunerAnnouncementValue9=0x091c219e _ZlsR15CHBOutputStreamRK25ETunerAnnouncementValue10=0x091c21da _ZrsR14CHBInputStreamR25ETunerAnnouncementValue10=0x091c21bc _ZrsR14CHBInputStreamR25ETunerAnnouncementValue11=0x091c21f8 _ZlsR15CHBOutputStreamRK25ETunerAnnouncementValue11=0x091c2216 */
#include "tunerAnnouncementPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTunerAnnouncementResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTunerAnnouncementResponse &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTunerAnnouncementRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTunerAnnouncementRequest &value)
{
    stream << value.m_0;
    stream << value.m_2;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETunerAnnouncementValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETunerAnnouncementValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
