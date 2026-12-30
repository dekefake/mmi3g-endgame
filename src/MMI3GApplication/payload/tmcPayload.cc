/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZrsR14CHBInputStreamR9STmcData2=0x080ee4f0 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK9STmcData2=0x080ee510 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK10ETmcValue1=0x080ee54e _ZrsR14CHBInputStreamR10ETmcValue1=0x080ee530 _ZrsR14CHBInputStreamR10ETmcValue2=0x080eedfc _ZlsR15CHBOutputStreamRK10ETmcValue2=0x080eee1a _ZlsR15CHBOutputStreamRK9STmcData3=0x080f16e8 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR9STmcData3=0x080f171c _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK9STmcData4=0x080f40c4 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR9STmcData4=0x080f4078 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK10ETmcValue3=0x080f412e _ZrsR14CHBInputStreamR10ETmcValue3=0x080f4110 _ZlsR15CHBOutputStreamRK9STmcData5=0x080f645c _ZrsR14CHBInputStreamR9STmcData5=0x080f643c _ZlsR15CHBOutputStreamRK9STmcData6=0x080f64bc _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR9STmcData6=0x080f647c _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK9STmcData7=0x080f6608 _ZrsR14CHBInputStreamR9STmcData7=0x080f6580 _ZrsR14CHBInputStreamR9STmcData8=0x080f66f4 _ZlsR15CHBOutputStreamRK9STmcData8=0x080f6740 _ZlsR15CHBOutputStreamRK9STmcData9=0x080f6904 _ZrsR14CHBInputStreamR9STmcData9=0x080f6888 _ZrsR14CHBInputStreamR10STmcData10=0x080f7c8c _ZlsR15CHBOutputStreamRK10STmcData10=0x080f7ccc _ZrsR14CHBInputStreamR10STmcData11=0x080f7d2c _ZlsR15CHBOutputStreamRK10STmcData11=0x080f7d6c _ZlsR15CHBOutputStreamRK10STmcData12=0x080f7df4 _ZrsR14CHBInputStreamR10STmcData12=0x080f7dc4 _ZlsR15CHBOutputStreamRK10STmcData13=0x080f7e88 _ZrsR14CHBInputStreamR10STmcData13=0x080f7e50 _ZlsR15CHBOutputStreamRK10STmcData14=0x080f7f18 _ZrsR14CHBInputStreamR10STmcData14=0x080f7ed8 _ZrsR14CHBInputStreamR10STmcData15=0x080f8050 _ZlsR15CHBOutputStreamRK10STmcData15=0x080f8094 _ZrsR14CHBInputStreamR10ETmcValue4=0x080f83dc _ZlsR15CHBOutputStreamRK10ETmcValue4=0x080f83fa _ZrsR14CHBInputStreamR10STmcData18=0x08d5fc30 _ZlsR15CHBOutputStreamRK10STmcData18=0x08d5fc78 */
#include "tmcPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, STmcData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData2 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData2 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData5 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData5 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_3;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData6 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_3;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_13;
    stream >> value.m_14;
    stream >> value.m_15;
    stream >> value.m_16;
    stream >> value.m_17;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_13;
    stream << value.m_14;
    stream << value.m_15;
    stream << value.m_16;
    stream << value.m_17;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData8 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData9 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_9;
    stream >> value.m_10;
    stream >> value.m_11;
    stream >> value.m_12;
    stream >> value.m_13;
    stream >> value.m_14;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData9 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_9;
    stream << value.m_10;
    stream << value.m_11;
    stream << value.m_12;
    stream << value.m_13;
    stream << value.m_14;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData10 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData10 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData11 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData11 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData12 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData12 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData13 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData13 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData14 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData14 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData15 &value)
{
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData15 &value)
{
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcData18 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData18 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}
