/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK21EErrorMemoryAppValue1=0x0902ad10 _ZrsR14CHBInputStreamR21EErrorMemoryAppValue1=0x0902ad2e _ZlsR15CHBOutputStreamRK25CSGErrorMemoryAppResponse=0x0902ad4c _ZrsR14CHBInputStreamR25CSGErrorMemoryAppResponse=0x0902ad9c _ZrsR14CHBInputStreamR21EErrorMemoryAppValue2=0x0902b08c _ZlsR15CHBOutputStreamRK21EErrorMemoryAppValue2=0x0902b0aa */
#include "errorMemoryAppPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryAppValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryAppValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryAppResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGErrorMemoryAppResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryAppValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryAppValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
