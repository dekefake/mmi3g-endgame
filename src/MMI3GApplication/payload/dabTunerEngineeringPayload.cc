/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue1=0x0916fac6 _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue1=0x0916faa8 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue2=0x0916fb02 _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue2=0x0916fae4 _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue3=0x0916fb20 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue3=0x0916fb3e _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData1=0x0916fb7a _ZrsR14CHBInputStreamR25SDABTunerEngineeringData1=0x0916fb5c _ZrsR14CHBInputStreamR25SDABTunerEngineeringData2=0x0916fb98 _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData2=0x0916fbb6 _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData3=0x0916fbf2 _ZrsR14CHBInputStreamR25SDABTunerEngineeringData3=0x0916fbd4 _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData4=0x0916fc2e _ZrsR14CHBInputStreamR25SDABTunerEngineeringData4=0x0916fc10 _ZrsR14CHBInputStreamR25SDABTunerEngineeringData5=0x0916fc4c _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData5=0x0916fc6a _ZrsR14CHBInputStreamR25SDABTunerEngineeringData6=0x0916fc88 _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData6=0x0916fca6 _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData7=0x0916fce2 _ZrsR14CHBInputStreamR25SDABTunerEngineeringData7=0x0916fcc4 _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue4=0x091709a0 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue4=0x091709be _ZrsR14CHBInputStreamR30CSPHDABTunerEngineeringRequest=0x091709dc _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK30CSPHDABTunerEngineeringRequest=0x09170aac _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue5=0x09170db4 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue5=0x09170dd2 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue6=0x09170e0e _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue6=0x09170df0 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue7=0x09170e4a _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue7=0x09170e2c _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue8=0x09170e68 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue8=0x09170e86 _ZrsR14CHBInputStreamR26EDABTunerEngineeringValue9=0x09170ea4 _ZlsR15CHBOutputStreamRK26EDABTunerEngineeringValue9=0x09170ec2 _ZrsR14CHBInputStreamR27EDABTunerEngineeringValue10=0x09170ee0 _ZlsR15CHBOutputStreamRK27EDABTunerEngineeringValue10=0x09170efe _ZlsR15CHBOutputStreamRK27EDABTunerEngineeringValue11=0x09170f3a _ZrsR14CHBInputStreamR27EDABTunerEngineeringValue11=0x09170f1c _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData8=0x09171190 _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR25SDABTunerEngineeringData8=0x09171234 _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR25SDABTunerEngineeringData9=0x0917130c _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData9=0x091712d8 */
#include "dabTunerEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerEngineeringRequest &value)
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
    stream >> value.m_38;
    stream >> value.m_40;
    stream >> value.m_42;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerEngineeringRequest &value)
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
    stream << value.m_38;
    stream << value.m_40;
    stream << value.m_42;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData8 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_5;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_25;
    stream << value.m_26;
    stream << value.m_27;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_5;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_25;
    stream >> value.m_26;
    stream >> value.m_27;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData9 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData9 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}
