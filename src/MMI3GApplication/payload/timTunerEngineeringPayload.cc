/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR25STIMTunerEngineeringData1=0x091bb478 _ZlsR15CHBOutputStreamRK25STIMTunerEngineeringData1=0x091bb496 _ZrsR14CHBInputStreamR30CSPHTIMTunerEngineeringRequest=0x091bb988 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK30CSPHTIMTunerEngineeringRequest=0x091bb9ec _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e */
#include "timTunerEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerEngineeringData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerEngineeringData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTIMTunerEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}
