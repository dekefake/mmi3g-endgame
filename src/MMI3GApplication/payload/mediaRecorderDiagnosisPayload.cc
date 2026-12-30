/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK29EMediaRecorderDiagnosisValue1=0x0919208e _ZrsR14CHBInputStreamR29EMediaRecorderDiagnosisValue1=0x09192070 _ZrsR14CHBInputStreamR29EMediaRecorderDiagnosisValue2=0x091920ac _ZlsR15CHBOutputStreamRK29EMediaRecorderDiagnosisValue2=0x091920ca _ZrsR14CHBInputStreamR29EMediaRecorderDiagnosisValue3=0x09192b18 _ZlsR15CHBOutputStreamRK29EMediaRecorderDiagnosisValue3=0x09192b36 _ZlsR15CHBOutputStreamRK29EMediaRecorderDiagnosisValue4=0x09192b72 _ZrsR14CHBInputStreamR29EMediaRecorderDiagnosisValue4=0x09192b54 _ZlsR15CHBOutputStreamRK34CSPHMediaRecorderDiagnosisResponse=0x09193fa4 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR34CSPHMediaRecorderDiagnosisResponse=0x09193f28 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK33CSPHMediaRecorderDiagnosisRequest=0x091942f0 _ZrsR14CHBInputStreamR33CSPHMediaRecorderDiagnosisRequest=0x091942b4 _ZlsR15CHBOutputStreamRK28SMediaRecorderDiagnosisData1=0x091945f8 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR28SMediaRecorderDiagnosisData1=0x09194638 _ZrsR14CHBInputStreamRt=0x0805e99c */
#include "mediaRecorderDiagnosisPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaRecorderDiagnosisValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaRecorderDiagnosisValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaRecorderDiagnosisResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderDiagnosisResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaRecorderDiagnosisRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderDiagnosisRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaRecorderDiagnosisData1 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_3;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMediaRecorderDiagnosisData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_3;
    return stream;
}
