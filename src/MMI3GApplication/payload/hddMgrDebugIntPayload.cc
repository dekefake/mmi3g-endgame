/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR23CHddMgrDebugIntResponse=0x085389dc _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR18ESwdlDevCtrlResult=0x0852d0cc _ZrsR14CHBInputStreamR16EHddMgrIntValue6=0x0852d234 _ZlsR15CHBOutputStreamRK23CHddMgrDebugIntResponse=0x08538a88 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK18ESwdlDevCtrlResult=0x0852d0ea _ZlsR15CHBOutputStreamRK16EHddMgrIntValue6=0x0852d252 _ZlsR15CHBOutputStreamRK22CHddMgrDebugIntRequest=0x08538e88 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue3=0x0852d19e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK16EHddMgrIntValue1=0x0852d126 _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData2=0x08539ce4 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR22CHddMgrDebugIntRequest=0x08538dec _ZrsR14CHBInputStreamR16EHddMgrIntValue3=0x0852d180 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR16EHddMgrIntValue1=0x0852d108 _ZrsR14CHBInputStreamR20SHddMgrDebugIntData2=0x08539d14 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR21EHddMgrDebugIntValue1=0x08539170 _ZlsR15CHBOutputStreamRK21EHddMgrDebugIntValue1=0x0853918e _ZlsR15CHBOutputStreamRK21EHddMgrDebugIntValue2=0x085391ca _ZrsR14CHBInputStreamR21EHddMgrDebugIntValue2=0x085391ac _ZrsR14CHBInputStreamR21EHddMgrDebugIntValue3=0x085391e8 _ZlsR15CHBOutputStreamRK21EHddMgrDebugIntValue3=0x08539206 _ZlsR15CHBOutputStreamRK21EHddMgrDebugIntValue4=0x08539242 _ZrsR14CHBInputStreamR21EHddMgrDebugIntValue4=0x08539224 _ZlsR15CHBOutputStreamRK21EHddMgrDebugIntValue5=0x0853927e _ZrsR14CHBInputStreamR21EHddMgrDebugIntValue5=0x08539260 _ZrsR14CHBInputStreamR21EHddMgrDebugIntValue6=0x0853929c _ZlsR15CHBOutputStreamRK21EHddMgrDebugIntValue6=0x085392ba _ZrsR14CHBInputStreamR20SHddMgrDebugIntData1=0x08539c8c _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData1=0x08539c34 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZrsR14CHBInputStreamR20SHddMgrDebugIntData3=0x08539d78 _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData3=0x08539d44 _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData4=0x08539dac _ZrsR14CHBInputStreamR20SHddMgrDebugIntData4=0x08539dfc _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData5=0x08539e4c _ZlsR15CHBOutputStreamRK16EHddMgrIntValue2=0x0852d162 _ZrsR14CHBInputStreamR20SHddMgrDebugIntData5=0x08539f28 _ZrsR14CHBInputStreamR16EHddMgrIntValue2=0x0852d144 _ZrsR14CHBInputStreamR20SHddMgrDebugIntData6=0x0853a03c _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData6=0x0853a004 _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData7=0x0853a074 _ZrsR14CHBInputStreamR20SHddMgrDebugIntData7=0x0853a0c4 _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData8=0x0853a114 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR20SHddMgrDebugIntData8=0x0853a148 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR20SHddMgrDebugIntData9=0x0853a1d0 _ZlsR15CHBOutputStreamRK20SHddMgrDebugIntData9=0x0853a17c _ZrsR14CHBInputStreamR21SHddMgrDebugIntData10=0x0853a288 _ZlsR15CHBOutputStreamRK21SHddMgrDebugIntData10=0x0853a224 _ZlsR15CHBOutputStreamRK21SHddMgrDebugIntData11=0x0853a2ec _ZrsR14CHBInputStreamR21SHddMgrDebugIntData11=0x0853a358 */
#include "hddMgrDebugIntPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrDebugIntResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrDebugIntResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrDebugIntRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrDebugIntRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrDebugIntValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrDebugIntValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_24;
    stream << value.m_32;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_24;
    stream >> value.m_32;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData5 &value)
{
    stream << value.m_0;
    stream << value.m_20;
    stream << value.m_40;
    stream << value.m_60;
    stream << value.m_80;
    stream << value.m_100;
    stream << value.m_120;
    stream << value.m_140;
    stream << value.m_160;
    stream << value.m_180;
    stream << value.m_200;
    stream << value.m_220;
    stream << value.m_240;
    stream << value.m_260;
    stream << value.m_280;
    stream << value.m_284;
    stream << value.m_288;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_20;
    stream >> value.m_40;
    stream >> value.m_60;
    stream >> value.m_80;
    stream >> value.m_100;
    stream >> value.m_120;
    stream >> value.m_140;
    stream >> value.m_160;
    stream >> value.m_180;
    stream >> value.m_200;
    stream >> value.m_220;
    stream >> value.m_240;
    stream >> value.m_260;
    stream >> value.m_280;
    stream >> value.m_284;
    stream >> value.m_288;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData6 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData8 &value)
{
    stream << value.m_0;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData9 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData9 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData10 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_20;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData10 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_20;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHddMgrDebugIntData11 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHddMgrDebugIntData11 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}
