/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR33CSPPersistenceEngineeringResponse=0x0870716c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZlsR15CHBOutputStreamRK33CSPPersistenceEngineeringResponse=0x087071d0 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK32CSPPersistenceEngineeringRequest=0x08707590 _ZrsR14CHBInputStreamR32CSPPersistenceEngineeringRequest=0x0870752c _ZlsR15CHBOutputStreamRK29EPersistenceEngineeringValue1=0x0870785e _ZrsR14CHBInputStreamR29EPersistenceEngineeringValue1=0x08707840 _ZlsR15CHBOutputStreamRK29EPersistenceEngineeringValue2=0x0870789a _ZrsR14CHBInputStreamR29EPersistenceEngineeringValue2=0x0870787c _ZlsR15CHBOutputStreamRK29EPersistenceEngineeringValue3=0x087078d6 _ZrsR14CHBInputStreamR29EPersistenceEngineeringValue3=0x087078b8 _ZrsR14CHBInputStreamR28SPersistenceEngineeringData1=0x087079f4 _ZlsR15CHBOutputStreamRK28SPersistenceEngineeringData1=0x087079b4 _ZrsR14CHBInputStreamR28SPersistenceEngineeringData2=0x08707a74 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZlsR15CHBOutputStreamRK28SPersistenceEngineeringData2=0x08707a34 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 */
#include "persistenceEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPPersistenceEngineeringResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPersistenceEngineeringResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPPersistenceEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPersistenceEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EPersistenceEngineeringValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPersistenceEngineeringValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EPersistenceEngineeringValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPersistenceEngineeringValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EPersistenceEngineeringValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPersistenceEngineeringValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPersistenceEngineeringData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SPersistenceEngineeringData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPersistenceEngineeringData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SPersistenceEngineeringData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}
