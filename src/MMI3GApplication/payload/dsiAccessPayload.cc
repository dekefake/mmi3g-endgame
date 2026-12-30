/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR18CDSIAccessResponse=0x09089464 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR15EDSIShellValue1=0x087061bc _ZlsR15CHBOutputStreamRK18CDSIAccessResponse=0x090894bc _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK15EDSIShellValue1=0x087061da _ZlsR15CHBOutputStreamRK17CDSIAccessRequest=0x0908982c _ZrsR14CHBInputStreamR17CDSIAccessRequest=0x090897e8 */
#include "dsiAccessPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CDSIAccessResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIAccessResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CDSIAccessRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIAccessRequest &value)
{
    stream << value.m_0;
    return stream;
}
