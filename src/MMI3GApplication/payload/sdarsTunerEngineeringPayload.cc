/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK28ESDARSTunerEngineeringValue1=0x091a3e76 _ZrsR14CHBInputStreamR28ESDARSTunerEngineeringValue1=0x091a3e58 _ZlsR15CHBOutputStreamRK28ESDARSTunerEngineeringValue2=0x091a3eb2 _ZrsR14CHBInputStreamR28ESDARSTunerEngineeringValue2=0x091a3e94 _ZlsR15CHBOutputStreamRK27SSDARSTunerEngineeringData1=0x091a3eee _ZrsR14CHBInputStreamR27SSDARSTunerEngineeringData1=0x091a3ed0 _ZrsR14CHBInputStreamR28ESDARSTunerEngineeringValue3=0x091a4490 _ZlsR15CHBOutputStreamRK28ESDARSTunerEngineeringValue3=0x091a44ae _ZlsR15CHBOutputStreamRK32CSPHSDARSTunerEngineeringRequest=0x091a4560 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR32CSPHSDARSTunerEngineeringRequest=0x091a44cc _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 */
#include "sdarsTunerEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerEngineeringValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerEngineeringValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerEngineeringData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerEngineeringData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerEngineeringValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSDARSTunerEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_14;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_14;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    return stream;
}
