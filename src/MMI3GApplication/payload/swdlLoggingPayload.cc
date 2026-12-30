/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK22CSPHSwdlLoggingRequest=0x087250e4 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR22CSPHSwdlLoggingRequest=0x08725080 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR17SSwdlLoggingData1=0x0872551c _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK17SSwdlLoggingData1=0x087254c4 _ZlsR15CHBOutputStreamRKb=0x0805e97e */
#include "swdlLoggingPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSwdlLoggingRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_6;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSwdlLoggingRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_6;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSwdlLoggingData1 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_3;
    stream << value.m_4;
    stream << value.m_5;
    stream << value.m_6;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSwdlLoggingData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_3;
    stream >> value.m_4;
    stream >> value.m_5;
    stream >> value.m_6;
    return stream;
}
