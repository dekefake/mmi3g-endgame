/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR35EInfotainmentRecorderInternalValue1=0x0918063e _ZlsR15CHBOutputStreamRK35EInfotainmentRecorderInternalValue1=0x09180620 _ZlsR15CHBOutputStreamRK39CSPHInfotainmentRecorderInternalRequest=0x0918065c _ZrsR14CHBInputStreamR39CSPHInfotainmentRecorderInternalRequest=0x09180698 _ZlsR15CHBOutputStreamRK35EInfotainmentRecorderInternalValue2=0x09181ce6 _ZrsR14CHBInputStreamR35EInfotainmentRecorderInternalValue2=0x09181cc8 _ZrsR14CHBInputStreamR34SInfotainmentRecorderInternalData1=0x09182678 _ZrsR14CHBInputStreamR9SNavData4=0x08158a54 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK34SInfotainmentRecorderInternalData1=0x09182644 _ZlsR15CHBOutputStreamRK9SNavData4=0x08158a72 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK34SInfotainmentRecorderInternalData2=0x091826ac _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR34SInfotainmentRecorderInternalData2=0x091826e0 _ZrsR14CHBInputStreamRi=0x0805e9d8 */
#include "infotainmentRecorderInternalPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EInfotainmentRecorderInternalValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EInfotainmentRecorderInternalValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderInternalRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHInfotainmentRecorderInternalRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EInfotainmentRecorderInternalValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EInfotainmentRecorderInternalValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SInfotainmentRecorderInternalData1 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SInfotainmentRecorderInternalData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SInfotainmentRecorderInternalData2 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SInfotainmentRecorderInternalData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    return stream;
}
