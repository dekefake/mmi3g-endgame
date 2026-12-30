/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR21ENavPositioningValue1=0x081d5110 _ZlsR15CHBOutputStreamRK21ENavPositioningValue1=0x081d512e _ZrsR14CHBInputStreamR20SNavPositioningData1=0x081d5dc0 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZlsR15CHBOutputStreamRK20SNavPositioningData1=0x081d5d78 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZrsR14CHBInputStreamR20SNavPositioningData2=0x081d5e94 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK20SNavPositioningData2=0x081d5e08 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK20SNavPositioningData3=0x081d5f20 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR20SNavPositioningData3=0x081d5f7c _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR20SNavPositioningData4=0x081d6038 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZlsR15CHBOutputStreamRK20SNavPositioningData4=0x081d5fd8 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR20SNavPositioningData5=0x081d6120 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR12CNavLocation=0x081b06c8 _ZlsR15CHBOutputStreamRK20SNavPositioningData5=0x081d6098 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK12CNavLocation=0x081b0660 _ZrsR14CHBInputStreamR22CSNCNavPositioningData=0x081d72b8 _ZrsR14CHBInputStreamR11CNavGpsTime=0x08e3cc90 _ZrsR14CHBInputStreamR12CProxyHandle=0x081cd514 _ZrsR14CHBInputStreamR21CNavSelectionCriteria=0x08e3b0d4 _ZlsR15CHBOutputStreamRK22CSNCNavPositioningData=0x081d7488 _ZlsR15CHBOutputStreamRK11CNavGpsTime=0x08e3cc2c _ZlsR15CHBOutputStreamRK12CProxyHandle=0x081cd532 _ZlsR15CHBOutputStreamRK21CNavSelectionCriteria=0x08e3a5b4 _ZlsR15CHBOutputStreamRK25CSNCNavPositioningRequest=0x081d798c _ZrsR14CHBInputStreamR25CSNCNavPositioningRequest=0x081d78f4 */
#include "navPositioningPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ENavPositioningValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPositioningValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData1 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_14;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_14;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_14;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_14;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData4 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_3;
    stream << value.m_4;
    stream << value.m_5;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_3;
    stream >> value.m_4;
    stream >> value.m_5;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData5 &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData5 &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavPositioningData &value)
{
    stream >> value.m_0;
    stream >> value.m_48;
    stream >> value.m_84;
    stream >> value.m_90;
    stream >> value.m_92;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_240;
    stream >> value.m_256;
    stream >> value.m_268;
    stream >> value.m_324;
    stream >> value.m_328;
    stream >> value.m_332;
    stream >> value.m_336;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavPositioningData &value)
{
    stream << value.m_0;
    stream << value.m_48;
    stream << value.m_84;
    stream << value.m_90;
    stream << value.m_92;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_240;
    stream << value.m_256;
    stream << value.m_268;
    stream << value.m_324;
    stream << value.m_328;
    stream << value.m_332;
    stream << value.m_336;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavPositioningRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_16;
    stream >> value.m_28;
    stream >> value.m_52;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavPositioningRequest &value)
{
    stream << value.m_0;
    stream << value.m_16;
    stream << value.m_28;
    stream << value.m_52;
    return stream;
}
