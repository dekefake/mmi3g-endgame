/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK12EMapJVValue1=0x08d2565a _ZrsR14CHBInputStreamR12EMapJVValue1=0x08d2563c _ZlsR15CHBOutputStreamRK11SMapJVData1=0x08d25696 _ZrsR14CHBInputStreamR11SMapJVData1=0x08d25678 _ZlsR15CHBOutputStreamRK14CGMapJVRequest=0x08d2585c _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK13EMapViewModeF=0x08168d6e _ZlsR15CHBOutputStreamRK13EMapViewModeA=0x08168ed6 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR14CGMapJVRequest=0x08d2570c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR13EMapViewModeF=0x08168d50 _ZrsR14CHBInputStreamR13EMapViewModeA=0x08168eb8 _ZrsR14CHBInputStreamRb=0x0805e960 */
#include "mapJVPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMapJVValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapJVValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMapJVData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapJVData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CGMapJVRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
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
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapJVRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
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
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    return stream;
}
