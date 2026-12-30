/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR21SDTCPParamLoaderData1=0x08521d00 _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData1=0x08521d1e _ZlsR15CHBOutputStreamRK27CPersistencyDataSetPosition=0x08521fdc _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR22EDTCPParamLoaderValue1=0x085250e2 _ZlsR15CHBOutputStreamRK22EDTCPParamLoaderValue1=0x085250c4 _ZrsR14CHBInputStreamR26CSGDTCPParamLoaderResponse=0x08525150 _ZlsR15CHBOutputStreamRK26CSGDTCPParamLoaderResponse=0x08525100 */
#include "dtcpParamLoaderPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, SDTCPParamLoaderData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPParamLoaderData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CPersistencyDataSetPosition &value)
{
    stream << value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPParamLoaderValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPParamLoaderValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPParamLoaderResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPParamLoaderResponse &value)
{
    stream >> value.m_0;
    return stream;
}
