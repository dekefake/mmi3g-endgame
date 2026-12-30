/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR22SNavStatusControlData1=0x081cbfa8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR15CNavTripSegment=0x08e31a7c _ZlsR15CHBOutputStreamRK22SNavStatusControlData1=0x081cbf50 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK15CNavTripSegment=0x08e31a18 _ZrsR14CHBInputStreamR22SNavStatusControlData2=0x081cc040 _ZlsR15CHBOutputStreamRK22SNavStatusControlData2=0x081cc000 _ZlsR15CHBOutputStreamRK22SNavStatusControlData3=0x081cc080 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR22SNavStatusControlData3=0x081cc0c0 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK12CProxyHandle=0x081cd532 _ZrsR14CHBInputStreamR12CProxyHandle=0x081cd514 _ZrsR14CHBInputStreamR24CSNCNavStatusControlData=0x081cd718 _ZrsR14CHBInputStreamR16CNavLanguageList=0x08e3bee0 _ZrsR14CHBInputStreamR20CNavCharacterSetList=0x08e3f5e0 _ZrsR14CHBInputStreamR20CNavMetricSystemList=0x08e38c60 _ZrsR14CHBInputStreamR12CNavDateTime=0x08e3eb5c _ZrsR14CHBInputStreamR16CNavLanguageCode=0x08e3c214 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK24CSNCNavStatusControlData=0x081cd9a4 _ZlsR15CHBOutputStreamRK16CNavLanguageList=0x08e3b7c8 _ZlsR15CHBOutputStreamRK20CNavCharacterSetList=0x08e3f3c0 _ZlsR15CHBOutputStreamRK20CNavMetricSystemList=0x08e38a68 _ZlsR15CHBOutputStreamRK12CNavDateTime=0x08e3eaf8 _ZlsR15CHBOutputStreamRK16CNavLanguageCode=0x08e3c1b0 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR27CSNCNavStatusControlRequest=0x081ce0d8 _ZlsR15CHBOutputStreamRK27CSNCNavStatusControlRequest=0x081ce1d4 */
#include "navStatusControlPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStatusControlData1 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_3;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavStatusControlData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_3;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStatusControlData2 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_3;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavStatusControlData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_3;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStatusControlData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavStatusControlData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CProxyHandle &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CProxyHandle &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavStatusControlData &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_32;
    stream >> value.m_80;
    stream >> value.m_128;
    stream >> value.m_152;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_181;
    stream >> value.m_184;
    stream >> value.m_204;
    stream >> value.m_216;
    stream >> value.m_228;
    stream >> value.m_232;
    stream >> value.m_240;
    stream >> value.m_241;
    stream >> value.m_242;
    stream >> value.m_243;
    stream >> value.m_244;
    stream >> value.m_280;
    stream >> value.m_284;
    stream >> value.m_288;
    stream >> value.m_292;
    stream >> value.m_296;
    stream >> value.m_332;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavStatusControlData &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_32;
    stream << value.m_80;
    stream << value.m_128;
    stream << value.m_152;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_181;
    stream << value.m_184;
    stream << value.m_204;
    stream << value.m_216;
    stream << value.m_228;
    stream << value.m_232;
    stream << value.m_240;
    stream << value.m_241;
    stream << value.m_242;
    stream << value.m_243;
    stream << value.m_244;
    stream << value.m_280;
    stream << value.m_284;
    stream << value.m_288;
    stream << value.m_292;
    stream << value.m_296;
    stream << value.m_332;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavStatusControlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_24;
    stream >> value.m_25;
    stream >> value.m_26;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_58;
    stream >> value.m_60;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavStatusControlRequest &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_24;
    stream << value.m_25;
    stream << value.m_26;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_58;
    stream << value.m_60;
    return stream;
}
