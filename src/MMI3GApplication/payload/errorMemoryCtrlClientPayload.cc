/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR28EErrorMemoryCtrlClientValue1=0x0902e758 _ZlsR15CHBOutputStreamRK28EErrorMemoryCtrlClientValue1=0x0902e776 _ZrsR14CHBInputStreamR28EErrorMemoryCtrlClientValue2=0x0902f820 _ZlsR15CHBOutputStreamRK28EErrorMemoryCtrlClientValue2=0x0902f83e _ZrsR14CHBInputStreamR31CSGErrorMemoryCtrlClientRequest=0x0902f88c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR10SSwdlData3=0x08c7abf4 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK31CSGErrorMemoryCtrlClientRequest=0x0902f90c _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK10SSwdlData3=0x08c7abd4 _ZlsR15CHBOutputStreamRKj=0x0805edb2 */
#include "errorMemoryCtrlClientPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlClientValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlClientValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EErrorMemoryCtrlClientValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EErrorMemoryCtrlClientValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGErrorMemoryCtrlClientRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryCtrlClientRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}
