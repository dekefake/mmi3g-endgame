/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK24CSNCNavRouteGuidanceData=0x081d1fcc _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData1=0x081cff64 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData9=0x081d0354 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData2=0x081cffe4 _ZlsR15CHBOutputStreamRK16CNavSignPostList=0x08e33574 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData4=0x081d00d4 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData6=0x081d01e4 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData7=0x081d0254 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData8=0x081d02ec _ZlsR15CHBOutputStreamRK22SNavSpeechOutputData10=0x081d03bc _ZlsR15CHBOutputStreamRK12CProxyHandle=0x081cd532 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData3=0x081d0044 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData5=0x081d0154 _ZrsR14CHBInputStreamR24CSNCNavRouteGuidanceData=0x081d1ce8 _ZrsR14CHBInputStreamR21SNavSpeechOutputData1=0x081cffa4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR21SNavSpeechOutputData9=0x081d0388 _ZrsR14CHBInputStreamR21SNavSpeechOutputData2=0x081d0014 _ZrsR14CHBInputStreamR16CNavSignPostList=0x08e33c70 _ZrsR14CHBInputStreamR21SNavSpeechOutputData4=0x081d0114 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR21SNavSpeechOutputData6=0x081d021c _ZrsR14CHBInputStreamR21SNavSpeechOutputData7=0x081d02a0 _ZrsR14CHBInputStreamR21SNavSpeechOutputData8=0x081d0320 _ZrsR14CHBInputStreamR22SNavSpeechOutputData10=0x081d0404 _ZrsR14CHBInputStreamR12CProxyHandle=0x081cd514 _ZrsR14CHBInputStreamR21SNavSpeechOutputData3=0x081d008c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR21SNavSpeechOutputData5=0x081d019c _ZrsR14CHBInputStreamR27CSNCNavRouteGuidanceRequest=0x081d2728 _ZlsR15CHBOutputStreamRK27CSNCNavRouteGuidanceRequest=0x081d27b0 _ZlsR15CHBOutputStreamRK22SNavRouteGuidanceData1=0x081d2c64 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR22SNavRouteGuidanceData1=0x081d2cb0 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR22SNavRouteGuidanceData2=0x081d2d30 _ZrsR14CHBInputStreamR12CNavLocation=0x081b06c8 _ZlsR15CHBOutputStreamRK22SNavRouteGuidanceData2=0x081d2cfc _ZlsR15CHBOutputStreamRK12CNavLocation=0x081b0660 _ZlsR15CHBOutputStreamRK22SNavRouteGuidanceData3=0x081d2d64 _ZrsR14CHBInputStreamR22SNavRouteGuidanceData3=0x081d2d9c _ZrsR14CHBInputStreamR22SNavRouteGuidanceData4=0x081d2e28 _ZlsR15CHBOutputStreamRK22SNavRouteGuidanceData4=0x081d2dd4 */
#include "navRouteGuidancePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavRouteGuidanceData &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_52;
    stream >> value.m_76;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_196;
    stream >> value.m_248;
    stream >> value.m_250;
    stream >> value.m_252;
    stream >> value.m_256;
    stream >> value.m_258;
    stream >> value.m_264;
    stream >> value.m_276;
    stream >> value.m_304;
    stream >> value.m_308;
    stream >> value.m_324;
    stream >> value.m_348;
    stream >> value.m_360;
    stream >> value.m_362;
    stream >> value.m_370;
    stream >> value.m_372;
    stream >> value.m_376;
    stream >> value.m_380;
    stream >> value.m_384;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteGuidanceData &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_52;
    stream << value.m_76;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_196;
    stream << value.m_248;
    stream << value.m_250;
    stream << value.m_252;
    stream << value.m_256;
    stream << value.m_258;
    stream << value.m_264;
    stream << value.m_276;
    stream << value.m_304;
    stream << value.m_308;
    stream << value.m_324;
    stream << value.m_348;
    stream << value.m_360;
    stream << value.m_362;
    stream << value.m_370;
    stream << value.m_372;
    stream << value.m_376;
    stream << value.m_380;
    stream << value.m_384;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavRouteGuidanceRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_14;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteGuidanceRequest &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_14;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData2 &value)
{
    stream << value.m_0;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData4 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_20;
    return stream;
}
