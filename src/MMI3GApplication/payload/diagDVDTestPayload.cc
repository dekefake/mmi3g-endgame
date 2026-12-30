/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK22CSPDiagDVDTestResponse=0x085f2068 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR22CSPDiagDVDTestResponse=0x085f1f8c _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR21CSPDiagDVDTestRequest=0x085f23b0 _ZlsR15CHBOutputStreamRK21CSPDiagDVDTestRequest=0x085f23ec */
#include "diagDVDTestPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagDVDTestResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_18;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagDVDTestResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_18;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagDVDTestRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagDVDTestRequest &value)
{
    stream << value.m_0;
    return stream;
}
