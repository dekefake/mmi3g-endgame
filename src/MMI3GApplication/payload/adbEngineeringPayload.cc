/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK25CSPAdbEngineeringResponse=0x09121da8 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR25CSPAdbEngineeringResponse=0x09121d40 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK24CSPAdbEngineeringRequest=0x0912211c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR24CSPAdbEngineeringRequest=0x091220c4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c */
#include "adbEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPAdbEngineeringResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAdbEngineeringResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPAdbEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAdbEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
