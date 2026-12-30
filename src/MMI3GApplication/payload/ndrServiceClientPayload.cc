/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK24CNdrServiceClientRequest=0x0853f650 _ZlsR15CHBOutputStreamRK13CInfoXMessage=0x08f5191c _ZrsR14CHBInputStreamR24CNdrServiceClientRequest=0x0853f600 _ZrsR14CHBInputStreamR13CInfoXMessage=0x08f51a28 */
#include "ndrServiceClientPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CNdrServiceClientRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceClientRequest &value)
{
    stream << value.m_0;
    return stream;
}
