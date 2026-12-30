/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK10ETTSValue1=0x08735902 _ZrsR14CHBInputStreamR10ETTSValue1=0x087358e4 _ZrsR14CHBInputStreamR10ETTSValue2=0x08735920 _ZlsR15CHBOutputStreamRK10ETTSValue2=0x0873593e _ZlsR15CHBOutputStreamRK10ETTSValue3=0x0873597a _ZrsR14CHBInputStreamR10ETTSValue3=0x0873595c _ZrsR14CHBInputStreamR10ETTSValue4=0x08735998 _ZlsR15CHBOutputStreamRK10ETTSValue4=0x087359b6 _ZlsR15CHBOutputStreamRK10ETTSValue5=0x087359f2 _ZrsR14CHBInputStreamR10ETTSValue5=0x087359d4 _ZrsR14CHBInputStreamR10ETTSValue6=0x0873638c _ZlsR15CHBOutputStreamRK10ETTSValue6=0x087363aa _ZrsR14CHBInputStreamR10ETTSValue7=0x087363c8 _ZlsR15CHBOutputStreamRK10ETTSValue7=0x087363e6 _ZlsR15CHBOutputStreamRK10ETTSValue8=0x08736422 _ZrsR14CHBInputStreamR10ETTSValue8=0x08736404 _ZrsR14CHBInputStreamR10ETTSValue9=0x08736440 _ZlsR15CHBOutputStreamRK10ETTSValue9=0x0873645e _ZrsR14CHBInputStreamR11ETTSValue10=0x0873647c _ZlsR15CHBOutputStreamRK11ETTSValue10=0x0873649a _ZlsR15CHBOutputStreamRK11ETTSValue11=0x087364d6 _ZrsR14CHBInputStreamR11ETTSValue11=0x087364b8 _ZlsR15CHBOutputStreamRK11ETTSValue12=0x08736512 _ZrsR14CHBInputStreamR11ETTSValue12=0x087364f4 _ZlsR15CHBOutputStreamRK11ETTSValue13=0x0873654e _ZrsR14CHBInputStreamR11ETTSValue13=0x08736530 _ZlsR15CHBOutputStreamRK11ETTSValue14=0x0873658a _ZrsR14CHBInputStreamR11ETTSValue14=0x0873656c _ZrsR14CHBInputStreamR11ETTSValue15=0x087365a8 _ZlsR15CHBOutputStreamRK11ETTSValue15=0x087365c6 _ZlsR15CHBOutputStreamRK11ETTSValue16=0x08736602 _ZrsR14CHBInputStreamR11ETTSValue16=0x087365e4 _ZlsR15CHBOutputStreamRK11ETTSValue17=0x0873663e _ZrsR14CHBInputStreamR11ETTSValue17=0x08736620 _ZlsR15CHBOutputStreamRK11ETTSValue18=0x0873667a _ZrsR14CHBInputStreamR11ETTSValue18=0x0873665c _ZlsR15CHBOutputStreamRK9STTSData1=0x08736c50 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR9STTSData1=0x08736ca0 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK9STTSData2=0x08736cf0 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZrsR14CHBInputStreamR9STTSData2=0x08736d24 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZlsR15CHBOutputStreamRK9STTSData3=0x08736d58 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR9STTSData3=0x08736d8c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR9STTSData4=0x08736e00 _ZlsR15CHBOutputStreamRK9STTSData4=0x08736dc0 _ZrsR14CHBInputStreamR9STTSData5=0x08736ed0 _ZlsR15CHBOutputStreamRK9STTSData5=0x08736e40 _ZlsR15CHBOutputStreamRK9STTSData6=0x08736f60 _ZrsR14CHBInputStreamR9STTSData6=0x08736fa0 _ZrsR14CHBInputStreamR9STTSData7=0x0873702c _ZlsR15CHBOutputStreamRK9STTSData7=0x08736fe0 _ZrsR14CHBInputStreamR11ETTSValue19=0x087388e0 _ZlsR15CHBOutputStreamRK11ETTSValue19=0x087388fe _ZlsR15CHBOutputStreamRK11ETTSValue20=0x08738f5a _ZrsR14CHBInputStreamR11ETTSValue20=0x08738f3c _ZlsR15CHBOutputStreamRK11ETTSValue21=0x08738f96 _ZrsR14CHBInputStreamR11ETTSValue21=0x08738f78 _ZrsR14CHBInputStreamR11ETTSValue22=0x08738fb4 _ZlsR15CHBOutputStreamRK11ETTSValue22=0x08738fd2 _ZlsR15CHBOutputStreamRK14CSPHTTSRequest=0x08739100 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR14CSPHTTSRequest=0x0873903c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK11ETTSValue23=0x08739436 _ZrsR14CHBInputStreamR11ETTSValue23=0x08739418 _ZrsR14CHBInputStreamR9STTSData8=0x087394f0 _ZlsR15CHBOutputStreamRK9STTSData8=0x087394bc */
#include "ttsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue15 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue15 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue16 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue16 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue17 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue17 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue18 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue18 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STTSData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STTSData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STTSData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STTSData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData5 &value)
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

CHBInputStream &operator>>(CHBInputStream &stream, STTSData5 &value)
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData6 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STTSData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STTSData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue19 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue19 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue20 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue20 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue21 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue21 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue22 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue22 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTTSRequest &value)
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTTSRequest &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue23 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue23 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STTSData8 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STTSData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}
