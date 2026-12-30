/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK28EDiagnoseSpeechServiceValue1=0x09085c3e _ZrsR14CHBInputStreamR28EDiagnoseSpeechServiceValue1=0x09085c20 _ZlsR15CHBOutputStreamRK28EDiagnoseSpeechServiceValue2=0x09088202 _ZrsR14CHBInputStreamR28EDiagnoseSpeechServiceValue2=0x090881e4 _ZlsR15CHBOutputStreamRK29CDiagnoseSpeechServiceRequest=0x09088858 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR29CDiagnoseSpeechServiceRequest=0x090887dc _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c */
#include "diagnoseSpeechServicePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDiagnoseSpeechServiceValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagnoseSpeechServiceValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDiagnoseSpeechServiceValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagnoseSpeechServiceValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CDiagnoseSpeechServiceRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDiagnoseSpeechServiceRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}
