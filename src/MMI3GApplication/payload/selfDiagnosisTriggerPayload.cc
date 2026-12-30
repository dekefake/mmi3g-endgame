/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR27ESelfDiagnosisTriggerValue1=0x091a56b2 _ZlsR15CHBOutputStreamRK27ESelfDiagnosisTriggerValue1=0x091a5694 _ZlsR15CHBOutputStreamRK32CSPHSelfDiagnosisTriggerResponse=0x091a56d0 _ZrsR14CHBInputStreamR32CSPHSelfDiagnosisTriggerResponse=0x091a5734 _ZrsR14CHBInputStreamR31CSPHSelfDiagnosisTriggerRequest=0x091a5a70 _ZlsR15CHBOutputStreamRK31CSPHSelfDiagnosisTriggerRequest=0x091a5a34 _ZrsR14CHBInputStreamR27ESelfDiagnosisTriggerValue2=0x091a5ce4 _ZlsR15CHBOutputStreamRK27ESelfDiagnosisTriggerValue2=0x091a5d02 _ZlsR15CHBOutputStreamRK27ESelfDiagnosisTriggerValue3=0x091a5d3e _ZrsR14CHBInputStreamR27ESelfDiagnosisTriggerValue3=0x091a5d20 _ZlsR15CHBOutputStreamRK27ESelfDiagnosisTriggerValue4=0x091a5d7a _ZrsR14CHBInputStreamR27ESelfDiagnosisTriggerValue4=0x091a5d5c _ZlsR15CHBOutputStreamRK26SSelfDiagnosisTriggerData1=0x091a5fe4 _ZlsR15CHBOutputStreamRK17ESmsForBthsValue1=0x0895e4a6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK31EDTCPCommunicationManagerValue2=0x0907afee _ZlsR15CHBOutputStreamRK17ESmsForBthsValue2=0x0895e4e2 _ZlsR15CHBOutputStreamRK30SDTCPCommunicationManagerData8=0x0907b1f8 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR26SSelfDiagnosisTriggerData1=0x091a6074 _ZrsR14CHBInputStreamR17ESmsForBthsValue1=0x0895e488 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR31EDTCPCommunicationManagerValue2=0x0907afd0 _ZrsR14CHBInputStreamR17ESmsForBthsValue2=0x0895e4c4 _ZrsR14CHBInputStreamR30SDTCPCommunicationManagerData8=0x0907b1a0 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR26SSelfDiagnosisTriggerData2=0x091a6144 _ZlsR15CHBOutputStreamRK26SSelfDiagnosisTriggerData2=0x091a6104 _ZlsR15CHBOutputStreamRK26SSelfDiagnosisTriggerData3=0x091a6184 _ZrsR14CHBInputStreamR26SSelfDiagnosisTriggerData3=0x091a61f4 */
#include "selfDiagnosisTriggerPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSelfDiagnosisTriggerResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSelfDiagnosisTriggerResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSelfDiagnosisTriggerRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSelfDiagnosisTriggerRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESelfDiagnosisTriggerValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESelfDiagnosisTriggerValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSelfDiagnosisTriggerData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_32;
    stream << value.m_33;
    stream << value.m_34;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSelfDiagnosisTriggerData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_32;
    stream >> value.m_33;
    stream >> value.m_34;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSelfDiagnosisTriggerData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSelfDiagnosisTriggerData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSelfDiagnosisTriggerData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSelfDiagnosisTriggerData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_28;
    return stream;
}
