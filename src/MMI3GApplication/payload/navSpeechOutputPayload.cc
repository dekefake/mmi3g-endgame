/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR23CSNCNavSpeechOutputData=0x081cf1cc _ZrsR14CHBInputStreamR16CNavLanguageList=0x08e3bee0 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR12SNavMapData1=0x081da620 _ZrsR14CHBInputStreamR16CNavLanguageCode=0x08e3c214 _ZrsR14CHBInputStreamR12CProxyHandle=0x081cd514 _ZrsR14CHBInputStreamR15CNavSpeakerList=0x08e330d0 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK23CSNCNavSpeechOutputData=0x081cf2f0 _ZlsR15CHBOutputStreamRK16CNavLanguageList=0x08e3b7c8 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK12SNavMapData1=0x081da5d8 _ZlsR15CHBOutputStreamRK16CNavLanguageCode=0x08e3c1b0 _ZlsR15CHBOutputStreamRK12CProxyHandle=0x081cd532 _ZlsR15CHBOutputStreamRK15CNavSpeakerList=0x08e3260c _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR26CSNCNavSpeechOutputRequest=0x081cf7fc _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK26CSNCNavSpeechOutputRequest=0x081cf8b0 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR21SNavSpeechOutputData1=0x081cffa4 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData1=0x081cff64 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR21SNavSpeechOutputData2=0x081d0014 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData2=0x081cffe4 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData3=0x081d0044 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZrsR14CHBInputStreamR21SNavSpeechOutputData3=0x081d008c _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData4=0x081d00d4 _ZlsR15CHBOutputStreamRK17CNavDeviationInfo=0x08e3c6f8 _ZrsR14CHBInputStreamR21SNavSpeechOutputData4=0x081d0114 _ZrsR14CHBInputStreamR17CNavDeviationInfo=0x08e3c98c _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData5=0x081d0154 _ZrsR14CHBInputStreamR21SNavSpeechOutputData5=0x081d019c _ZrsR14CHBInputStreamR21SNavSpeechOutputData6=0x081d021c _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData6=0x081d01e4 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData7=0x081d0254 _ZrsR14CHBInputStreamR21SNavSpeechOutputData7=0x081d02a0 _ZrsR14CHBInputStreamR21SNavSpeechOutputData8=0x081d0320 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData8=0x081d02ec _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR21SNavSpeechOutputData9=0x081d0388 _ZlsR15CHBOutputStreamRK21SNavSpeechOutputData9=0x081d0354 _ZrsR14CHBInputStreamR22SNavSpeechOutputData10=0x081d0404 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK22SNavSpeechOutputData10=0x081d03bc _ZlsR15CHBOutputStreamRKi=0x0805e9f6 */
#include "navSpeechOutputPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavSpeechOutputData &value)
{
    stream >> value.m_0;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_64;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_88;
    stream >> value.m_152;
    stream >> value.m_154;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavSpeechOutputData &value)
{
    stream << value.m_0;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_64;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_88;
    stream << value.m_152;
    stream << value.m_154;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavSpeechOutputRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_20;
    stream >> value.m_21;
    stream >> value.m_22;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavSpeechOutputRequest &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_20;
    stream << value.m_21;
    stream << value.m_22;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData2 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData3 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_6;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_6;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData4 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData5 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData6 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_10;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_10;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData8 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData9 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData9 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData10 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData10 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
