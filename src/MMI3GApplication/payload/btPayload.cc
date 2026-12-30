/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK9EBtValue1=0x088acff2 _ZrsR14CHBInputStreamR9EBtValue1=0x088acfd4 _ZrsR14CHBInputStreamR8SBtData1=0x08f6d590 _ZrsR14CHBInputStreamR23EBrowserListenerValue28=0x08f6d0d0 _ZrsR14CHBInputStreamR23EBrowserListenerValue27=0x08f6d094 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK8SBtData1=0x08f6d550 _ZlsR15CHBOutputStreamRK23EBrowserListenerValue28=0x08f6d0ee _ZlsR15CHBOutputStreamRK23EBrowserListenerValue27=0x08f6d0b2 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR8SBtData2=0x08f6d610 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK8SBtData2=0x08f6d5d0 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR9EBtValue2=0x08f6eb60 _ZlsR15CHBOutputStreamRK9EBtValue2=0x08f6eb7e _ZrsR14CHBInputStreamR8SBtData3=0x08f6ecec _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamR16CBTDeviceAddress=0x08f6e770 _ZlsR15CHBOutputStreamRK8SBtData3=0x08f6eca0 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRK16CBTDeviceAddress=0x08f6e6e4 _ZrsR14CHBInputStreamR8SBtData4=0x08f73cc8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK8SBtData4=0x08f73c7c _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR9EBtValue3=0x08f74120 _ZlsR15CHBOutputStreamRK9EBtValue3=0x08f7413e _ZrsR14CHBInputStreamR8SBtData5=0x08f74298 _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR16EMmeBrowseValue4=0x0845d710 _ZlsR15CHBOutputStreamRK8SBtData5=0x08f7424c _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK16EMmeBrowseValue4=0x0845d72e _ZlsR15CHBOutputStreamRK8SBtData6=0x08f742e4 _ZrsR14CHBInputStreamR8SBtData6=0x08f74314 _ZlsR15CHBOutputStreamRK8SBtData7=0x08f74390 _ZrsR14CHBInputStreamR8SBtData7=0x08f743d0 _ZlsR15CHBOutputStreamRK8SBtData8=0x08f7bd04 _ZrsR14CHBInputStreamR8SBtData8=0x08f7bd60 _ZrsR14CHBInputStreamR9EBtValue4=0x08f7bdbc _ZlsR15CHBOutputStreamRK9EBtValue4=0x08f7bdda _ZrsR14CHBInputStreamR9EBtValue5=0x08f7bdf8 _ZlsR15CHBOutputStreamRK9EBtValue5=0x08f7be16 _ZlsR15CHBOutputStreamRK9EBtValue6=0x08f7be52 _ZrsR14CHBInputStreamR9EBtValue6=0x08f7be34 _ZlsR15CHBOutputStreamRK9EBtValue7=0x08f7be8e _ZrsR14CHBInputStreamR9EBtValue7=0x08f7be70 _ZrsR14CHBInputStreamR9EBtValue8=0x08f7beac _ZlsR15CHBOutputStreamRK9EBtValue8=0x08f7beca _ZlsR15CHBOutputStreamRK9EBtValue9=0x08f7bf06 _ZrsR14CHBInputStreamR9EBtValue9=0x08f7bee8 _ZlsR15CHBOutputStreamRK16CNetworkOperator=0x08f7c220 _ZlsR15CHBOutputStreamRK12PhoneValue40=0x084d968e _ZrsR14CHBInputStreamR16CNetworkOperator=0x08f7c274 _ZrsR14CHBInputStreamR12PhoneValue40=0x084d9670 _ZlsR15CHBOutputStreamRK12CNameVersion=0x08f7c2c8 _ZrsR14CHBInputStreamR12CNameVersion=0x08f7c2f8 _ZrsR14CHBInputStreamR12CUssdMessage=0x08f7c390 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK12CUssdMessage=0x08f7c328 _ZlsR15CHBOutputStreamRKj=0x0805edb2 */
#include "btPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData2 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_3;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_3;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_6;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_6;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData5 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData6 &value)
{
    stream << value.m_4;
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData6 &value)
{
    stream >> value.m_4;
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData8 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBtData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNetworkOperator &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNetworkOperator &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNameVersion &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNameVersion &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CUssdMessage &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CUssdMessage &value)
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
    return stream;
}
