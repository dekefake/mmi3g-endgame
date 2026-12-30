/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK22ESCradleDiagnoseValue1=0x0919af5a _ZrsR14CHBInputStreamR22ESCradleDiagnoseValue1=0x0919af3c _ZlsR15CHBOutputStreamRK22ESCradleDiagnoseValue2=0x0919af96 _ZrsR14CHBInputStreamR22ESCradleDiagnoseValue2=0x0919af78 _ZlsR15CHBOutputStreamRK24CSCradleDiagnoseResponse=0x0919b0bc _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK15SPhonoConvData1=0x09199764 _ZrsR14CHBInputStreamR24CSCradleDiagnoseResponse=0x0919b030 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR15SPhonoConvData1=0x091997b4 _ZrsR14CHBInputStreamR22ESCradleDiagnoseValue3=0x0919b410 _ZlsR15CHBOutputStreamRK22ESCradleDiagnoseValue3=0x0919b42e _ZrsR14CHBInputStreamR23CSCradleDiagnoseRequest=0x0919b44c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK23CSCradleDiagnoseRequest=0x0919b49c _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e */
#include "sCradleDiagnosePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESCradleDiagnoseValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESCradleDiagnoseValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESCradleDiagnoseValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESCradleDiagnoseValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSCradleDiagnoseResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSCradleDiagnoseResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESCradleDiagnoseValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESCradleDiagnoseValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSCradleDiagnoseRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSCradleDiagnoseRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
