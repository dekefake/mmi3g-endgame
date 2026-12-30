/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR9SSmsData1=0x08968c98 _ZrsR14CHBInputStreamR17ESmsForBthsValue1=0x0895e488 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR17ESmsForBthsValue2=0x0895e4c4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK9SSmsData1=0x08968c3c _ZlsR15CHBOutputStreamRK17ESmsForBthsValue1=0x0895e4a6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK17ESmsForBthsValue2=0x0895e4e2 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR10ESmsValue1=0x08f7d480 _ZlsR15CHBOutputStreamRK10ESmsValue1=0x08f7d49e _ZrsR14CHBInputStreamR10ESmsValue2=0x08f7d4bc _ZlsR15CHBOutputStreamRK10ESmsValue2=0x08f7d4da _ZlsR15CHBOutputStreamRK10ESmsValue3=0x08f7d516 _ZrsR14CHBInputStreamR10ESmsValue3=0x08f7d4f8 _ZrsR14CHBInputStreamR10ESMSValue1=0x091a8fec _ZlsR15CHBOutputStreamRK10ESMSValue1=0x091a900a _ZrsR14CHBInputStreamR10ESMSValue2=0x091a9028 _ZlsR15CHBOutputStreamRK10ESMSValue2=0x091a9046 _ZlsR15CHBOutputStreamRK10ESMSValue3=0x091a9a16 _ZrsR14CHBInputStreamR10ESMSValue3=0x091a99f8 _ZrsR14CHBInputStreamR14CSPHSMSRequest=0x091a9a80 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR27ESelfDiagnosisTriggerValue2=0x091a5ce4 _ZrsR14CHBInputStreamR27ESelfDiagnosisTriggerValue3=0x091a5d20 _ZlsR15CHBOutputStreamRK14CSPHSMSRequest=0x091a9b50 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK27ESelfDiagnosisTriggerValue2=0x091a5d02 _ZlsR15CHBOutputStreamRK27ESelfDiagnosisTriggerValue3=0x091a5d3e _ZrsR14CHBInputStreamR10ESMSValue4=0x091a9e74 _ZlsR15CHBOutputStreamRK10ESMSValue4=0x091a9e92 _ZrsR14CHBInputStreamR10ESMSValue5=0x091a9eb0 _ZlsR15CHBOutputStreamRK10ESMSValue5=0x091a9ece _ZrsR14CHBInputStreamR10ESMSValue6=0x091a9eec _ZlsR15CHBOutputStreamRK10ESMSValue6=0x091a9f0a _ZlsR15CHBOutputStreamRK9SSMSData1=0x091aa3b8 _ZlsR15CHBOutputStreamRK22EAudioManagementValue7=0x09132726 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZrsR14CHBInputStreamR9SSMSData1=0x091aa3f8 _ZrsR14CHBInputStreamR22EAudioManagementValue7=0x09132708 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamR9SSMSData2=0x091aa46c _ZlsR15CHBOutputStreamRK9SSMSData2=0x091aa438 _ZrsR14CHBInputStreamR9SSMSData3=0x091aa4d4 _ZlsR15CHBOutputStreamRK9SSMSData3=0x091aa4a0 _ZrsR14CHBInputStreamR9SSMSData4=0x091aa53c _ZlsR15CHBOutputStreamRK9SSMSData4=0x091aa508 _ZlsR15CHBOutputStreamRK9SSMSData5=0x091aa570 _ZrsR14CHBInputStreamR9SSMSData5=0x091aa5a4 _ZrsR14CHBInputStreamR9SSMSData6=0x091aa60c _ZlsR15CHBOutputStreamRK9SSMSData6=0x091aa5d8 _ZlsR15CHBOutputStreamRK9SSMSData7=0x091aa640 _ZrsR14CHBInputStreamR9SSMSData7=0x091aa674 _ZlsR15CHBOutputStreamRK9SSMSData8=0x091aa6a8 _ZrsR14CHBInputStreamR9SSMSData8=0x091aa6dc _ZlsR15CHBOutputStreamRK9SSMSData9=0x091aa710 _ZrsR14CHBInputStreamR9SSMSData9=0x091aa744 _ZrsR14CHBInputStreamR10SSMSData10=0x091aa7ac _ZlsR15CHBOutputStreamRK10SSMSData10=0x091aa778 _ZrsR14CHBInputStreamR10SSMSData11=0x091aa814 _ZlsR15CHBOutputStreamRK10SSMSData11=0x091aa7e0 _ZlsR15CHBOutputStreamRK10SSMSData12=0x091aa848 _ZrsR14CHBInputStreamR10SSMSData12=0x091aa87c _ZrsR14CHBInputStreamR10SSMSData13=0x091aa8e0 _ZlsR15CHBOutputStreamRK10SSMSData13=0x091aa8b0 _ZlsR15CHBOutputStreamRK10SSMSData14=0x091aa910 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR10SSMSData14=0x091aa990 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR10SSMSData15=0x091aaa70 _ZlsR15CHBOutputStreamRK10SSMSData15=0x091aaa10 */
#include "smsPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSmsData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSmsData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESmsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESmsValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESmsValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSMSRequest &value)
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSMSRequest &value)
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

CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData5 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData6 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData8 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData9 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData9 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData10 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData10 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData11 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData11 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData12 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData12 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData13 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData13 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData14 &value)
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
    stream << value.m_44;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData14 &value)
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
    stream >> value.m_44;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSMSData15 &value)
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

CHBInputStream &operator>>(CHBInputStream &stream, SSMSData15 &value)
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
