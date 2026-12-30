/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK14CGMapIZRequest=0x08d27e0c _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK11CGMap2DRect=0x08d32080 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK11SMapJVData1=0x08d25696 _ZrsR14CHBInputStreamR14CGMapIZRequest=0x08d27d5c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR11CGMap2DRect=0x08d322cc _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR11SMapJVData1=0x08d25678 _ZlsR15CHBOutputStreamRK11SMapIZData1=0x08d2e2ca _ZrsR14CHBInputStreamR11SMapIZData1=0x08d2e2ac _ZlsR15CHBOutputStreamRK12EMapIZValue1=0x08d2e306 _ZrsR14CHBInputStreamR12EMapIZValue1=0x08d2e2e8 _ZlsR15CHBOutputStreamRK12EMapIZValue2=0x08d2e342 _ZrsR14CHBInputStreamR12EMapIZValue2=0x08d2e324 _ZlsR15CHBOutputStreamRK12EMapIZValue3=0x08d2e37e _ZrsR14CHBInputStreamR12EMapIZValue3=0x08d2e360 _ZlsR15CHBOutputStreamRK12EMapIZValue4=0x08d2e3ba _ZrsR14CHBInputStreamR12EMapIZValue4=0x08d2e39c _ZlsR15CHBOutputStreamRK12EMapIZValue5=0x08d2e3f6 _ZrsR14CHBInputStreamR12EMapIZValue5=0x08d2e3d8 */
#include "mapIZPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CGMapIZRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_38;
    stream >> value.m_40;
    stream >> value.m_41;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapIZRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_38;
    stream << value.m_40;
    stream << value.m_41;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapIZData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapIZData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
