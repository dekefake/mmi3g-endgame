/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR19CNdrServiceResponse=0x08540608 _ZrsR14CHBInputStreamR13CInfoXMessage=0x08f51a28 _ZlsR15CHBOutputStreamRK19CNdrServiceResponse=0x08540658 _ZlsR15CHBOutputStreamRK13CInfoXMessage=0x08f5191c _ZrsR14CHBInputStreamR18CNdrServiceRequest=0x085409bc _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK18CNdrServiceRequest=0x08540a34 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 */
#include "ndrServicePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CNdrServiceResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNdrServiceRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_36;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceRequest &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_36;
    return stream;
}
