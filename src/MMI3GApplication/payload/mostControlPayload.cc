/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK22CHBMOSTControlResponse=0x08088f80 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue2=0x080623b6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR22CHBMOSTControlResponse=0x08088f08 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue2=0x08062398 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR21CHBMOSTControlRequest=0x08089290 _ZlsR15CHBOutputStreamRK21CHBMOSTControlRequest=0x080892e4 _ZrsR14CHBInputStreamR17SMOSTControlData1=0x08089754 _ZrsR14CHBInputStreamR17SMOSTControlData6=0x0808c650 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData5=0x0806349c _ZlsR15CHBOutputStreamRK17SMOSTControlData1=0x08089708 _ZlsR15CHBOutputStreamRK17SMOSTControlData6=0x0808c564 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData5=0x080630dc _ZrsR14CHBInputStreamR17SMOSTControlData2=0x080897d4 _ZrsR14CHBInputStreamR23SMOSTServiceBrokerData1=0x080623d4 _ZlsR15CHBOutputStreamRK17SMOSTControlData2=0x080897a0 _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData1=0x080623f2 _ZlsR15CHBOutputStreamRK17SMOSTControlData5=0x0808c538 _ZrsR14CHBInputStreamR17SMOSTControlData5=0x0808c624 _ZlsR15CHBOutputStreamRK18EMOSTControlValue1=0x0808ccba _ZrsR14CHBInputStreamR18EMOSTControlValue1=0x0808cc9c _ZrsR14CHBInputStreamR18EMOSTControlValue2=0x0808ccd8 _ZlsR15CHBOutputStreamRK18EMOSTControlValue2=0x0808ccf6 _ZrsR14CHBInputStreamR17SMOSTControlData7=0x0808cf10 _ZrsR14CHBInputStreamR17SMOSTControlData8=0x0808d324 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 */
#include "mostControlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTControlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTControlResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTControlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTControlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTControlData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_28;
    stream << value.m_60;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_28;
    stream >> value.m_60;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTControlData2 &value)
{
    stream << value.m_0;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTControlData6 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData6 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTControlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTControlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTControlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTControlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_36;
    stream >> value.m_40;
    return stream;
}
