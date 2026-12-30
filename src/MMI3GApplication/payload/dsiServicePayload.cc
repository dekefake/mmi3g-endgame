/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR18CDSIServiceRequest=0x08703b1c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK18CDSIServiceRequest=0x08703b58 _ZlsR15CHBOutputStreamRKj=0x0805edb2 */
#include "dsiServicePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CDSIServiceRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIServiceRequest &value)
{
    stream << value.m_0;
    return stream;
}
