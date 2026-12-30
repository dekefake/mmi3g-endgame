/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK12SNavMapData1=0x081da5d8 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR12SNavMapData1=0x081da620 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK18CDisplayedSegments=0x081db1b8 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK12CProxyHandle=0x081cd532 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR18CDisplayedSegments=0x081db10c _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR12CProxyHandle=0x081cd514 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK12SNavMapData2=0x081dba7c _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR12SNavMapData2=0x081dbadc _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR12SNavMapData3=0x081dbb7c _ZrsR14CHBInputStreamR10SNavData46=0x08e38894 _ZlsR15CHBOutputStreamRK12SNavMapData3=0x081dbb3c _ZlsR15CHBOutputStreamRK10SNavData46=0x08e38830 _ZrsR14CHBInputStreamR10CZoomImage=0x081dc7c4 _ZlsR15CHBOutputStreamRK10CZoomImage=0x081dc898 _ZlsR15CHBOutputStreamRK17CSNCNavMapRequest=0x081dcd08 _ZrsR14CHBInputStreamR17CSNCNavMapRequest=0x081dcc64 */
#include "navMapPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavMapData1 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavMapData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CDisplayedSegments &value)
{
    stream >> value.m_0;
    stream >> value.m_36;
    stream >> value.m_48;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDisplayedSegments &value)
{
    stream << value.m_0;
    stream << value.m_36;
    stream << value.m_48;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavMapData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_17;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavMapData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_17;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavMapData3 &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_24;
    stream << value.m_36;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavMapData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_24;
    stream >> value.m_36;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CZoomImage &value)
{
    stream >> value.m_0;
    stream >> value.m_24;
    stream >> value.m_44;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CZoomImage &value)
{
    stream << value.m_0;
    stream << value.m_24;
    stream << value.m_44;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavMapRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_14;
    stream >> value.m_15;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavMapRequest &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_14;
    stream << value.m_15;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}
