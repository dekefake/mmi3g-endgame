/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK28CHBMOSTServiceBrokerResponse=0x08061f64 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData5=0x080630dc _ZlsR15CHBOutputStreamRK17SMOSTControlData2=0x080897a0 _ZlsR15CHBOutputStreamRK17SMOSTControlData1=0x08089708 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData7=0x08063648 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData3=0x08062b80 _ZrsR14CHBInputStreamR28CHBMOSTServiceBrokerResponse=0x08061e00 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData5=0x0806349c _ZrsR14CHBInputStreamR17SMOSTControlData2=0x080897d4 _ZrsR14CHBInputStreamR17SMOSTControlData1=0x08089754 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData7=0x080639bc _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData3=0x08062ef4 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue2=0x08062398 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue2=0x080623b6 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData1=0x080623d4 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData1=0x080623f2 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue3=0x08062410 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue3=0x0806242e _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue4=0x08062ab4 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue4=0x08062ad2 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData2=0x08062b54 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData2=0x08062ec8 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData4=0x08063470 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData4=0x080630b0 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue5=0x0806359a _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue5=0x0806357c _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData6=0x0806361c _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData6=0x08063990 */
#include "mostServiceBrokerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, bool &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const bool &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, int &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTServiceBrokerResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_48;
    stream >> value.m_140;
    stream >> value.m_232;
    stream >> value.m_264;
    stream >> value.m_296;
    stream >> value.m_320;
    stream >> value.m_344;
    stream >> value.m_376;
    stream >> value.m_408;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTServiceBrokerResponse &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_48;
    stream << value.m_140;
    stream << value.m_232;
    stream << value.m_264;
    stream << value.m_296;
    stream << value.m_320;
    stream << value.m_344;
    stream << value.m_376;
    stream << value.m_408;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData3 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData3 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData5 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData5 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData7 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData7 &value)
{
    stream >> value.m_0;
    return stream;
}
