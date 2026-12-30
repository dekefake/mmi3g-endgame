/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR20SMediaDiagnosisData1=0x09186b5c _ZlsR15CHBOutputStreamRK20SMediaDiagnosisData1=0x09186b7a _ZrsR14CHBInputStreamR20SMediaDiagnosisData2=0x09186b98 _ZlsR15CHBOutputStreamRK20SMediaDiagnosisData2=0x09186bb6 _ZrsR14CHBInputStreamR20SMediaDiagnosisData3=0x09186bd4 _ZlsR15CHBOutputStreamRK20SMediaDiagnosisData3=0x09186bf2 _ZlsR15CHBOutputStreamRK20SMediaDiagnosisData4=0x09186c2e _ZrsR14CHBInputStreamR20SMediaDiagnosisData4=0x09186c10 _ZrsR14CHBInputStreamR21EMediaDiagnosisValue1=0x09186c4c _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue1=0x09186c6a _ZrsR14CHBInputStreamR21EMediaDiagnosisValue2=0x09186c88 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue2=0x09186ca6 _ZrsR14CHBInputStreamR21EMediaDiagnosisValue3=0x09186cc4 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue3=0x09186ce2 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue4=0x09186d1e _ZrsR14CHBInputStreamR21EMediaDiagnosisValue4=0x09186d00 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue5=0x09186d5a _ZrsR14CHBInputStreamR21EMediaDiagnosisValue5=0x09186d3c _ZrsR14CHBInputStreamR21EMediaDiagnosisValue6=0x09186d78 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue6=0x09186d96 _ZrsR14CHBInputStreamR21EMediaDiagnosisValue7=0x09187eb8 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue7=0x09187ed6 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue8=0x09187f12 _ZrsR14CHBInputStreamR21EMediaDiagnosisValue8=0x09187ef4 _ZlsR15CHBOutputStreamRK21EMediaDiagnosisValue9=0x09187f4e _ZrsR14CHBInputStreamR21EMediaDiagnosisValue9=0x09187f30 _ZrsR14CHBInputStreamR22EMediaDiagnosisValue10=0x09187f6c _ZlsR15CHBOutputStreamRK22EMediaDiagnosisValue10=0x09187f8a _ZrsR14CHBInputStreamR22EMediaDiagnosisValue11=0x09187fa8 _ZlsR15CHBOutputStreamRK22EMediaDiagnosisValue11=0x09187fc6 _ZrsR14CHBInputStreamR26CSPHMediaDiagnosisResponse=0x09189534 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK26CSPHMediaDiagnosisResponse=0x091895ac _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR25CSPHMediaDiagnosisRequest=0x091898bc _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK25CSPHMediaDiagnosisRequest=0x0918990c _ZlsR15CHBOutputStreamRKb=0x0805e97e */
#include "mediaDiagnosisPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMediaDiagnosisData4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaDiagnosisData4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDiagnosisValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDiagnosisValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDiagnosisResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDiagnosisResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDiagnosisRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDiagnosisRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
