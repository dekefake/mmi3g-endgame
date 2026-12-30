/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR26CSGErrorMemoryCtrlResponse=0x0902d0f4 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR10SSwdlData3=0x08c7abf4 _ZlsR15CHBOutputStreamRK26CSGErrorMemoryCtrlResponse=0x0902d158 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK10SSwdlData3=0x08c7abd4 _ZlsR15CHBOutputStreamRK22EErrorMemoryCtrlValue1=0x0902d4a2 _ZrsR14CHBInputStreamR22EErrorMemoryCtrlValue1=0x0902d484 _ZlsR15CHBOutputStreamRK22EErrorMemoryCtrlValue2=0x0902d4de _ZrsR14CHBInputStreamR22EErrorMemoryCtrlValue2=0x0902d4c0 _ZlsR15CHBOutputStreamRK22EErrorMemoryCtrlValue3=0x0902d51a _ZrsR14CHBInputStreamR22EErrorMemoryCtrlValue3=0x0902d4fc */
#include "errorMemoryCtrlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGErrorMemoryCtrlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryCtrlResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
