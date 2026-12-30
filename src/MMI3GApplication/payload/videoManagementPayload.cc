/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR22EVideoManagementValue1=0x0847eb80 _ZlsR15CHBOutputStreamRK22EVideoManagementValue1=0x0847eb9e _ZlsR15CHBOutputStreamRK22EVideoManagementValue2=0x0847ebda _ZrsR14CHBInputStreamR22EVideoManagementValue2=0x0847ebbc _ZlsR15CHBOutputStreamRK22EVideoManagementValue3=0x0847ec16 _ZrsR14CHBInputStreamR22EVideoManagementValue3=0x0847ebf8 _ZrsR14CHBInputStreamR22EVideoManagementValue4=0x0847ec34 _ZlsR15CHBOutputStreamRK22EVideoManagementValue4=0x0847ec52 _ZrsR14CHBInputStreamR22EVideoManagementValue5=0x0847ec70 _ZlsR15CHBOutputStreamRK22EVideoManagementValue5=0x0847ec8e _ZlsR15CHBOutputStreamRK22EVideoManagementValue6=0x0847ecca _ZrsR14CHBInputStreamR22EVideoManagementValue6=0x0847ecac _ZlsR15CHBOutputStreamRK22EVideoManagementValue7=0x0847f376 _ZrsR14CHBInputStreamR22EVideoManagementValue7=0x0847f358 _ZlsR15CHBOutputStreamRK22EVideoManagementValue8=0x0847f3b2 _ZrsR14CHBInputStreamR22EVideoManagementValue8=0x0847f394 _ZlsR15CHBOutputStreamRK25CSGVideoManagementRequest=0x0847f508 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZlsR15CHBOutputStreamRK12EVideoValue1=0x084331a2 _ZrsR14CHBInputStreamR25CSGVideoManagementRequest=0x0847f400 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZrsR14CHBInputStreamR12EVideoValue1=0x08433184 */
#include "videoManagementPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoManagementValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoManagementValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGVideoManagementRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_5;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_18;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_30;
    stream >> value.m_32;
    stream >> value.m_34;
    stream >> value.m_36;
    stream >> value.m_37;
    stream >> value.m_38;
    stream >> value.m_40;
    stream >> value.m_44;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_5;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_18;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_30;
    stream << value.m_32;
    stream << value.m_34;
    stream << value.m_36;
    stream << value.m_37;
    stream << value.m_38;
    stream << value.m_40;
    stream << value.m_44;
    return stream;
}
