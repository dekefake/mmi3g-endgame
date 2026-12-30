/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK29CSGDTCPParamsProviderResponse=0x0852b674 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR29CSGDTCPParamsProviderResponse=0x0852b5ec _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 */
#include "dtcpParamsProviderPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPParamsProviderResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_28;
    stream >> value.m_52;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPParamsProviderResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_28;
    stream << value.m_52;
    return stream;
}
