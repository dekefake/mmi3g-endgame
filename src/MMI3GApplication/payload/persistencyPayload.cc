/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK22CSGPersistencyResponse=0x0852a0f8 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR22CSGPersistencyResponse=0x0852a088 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK21CSGPersistencyRequest=0x0852a554 _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData1=0x08521d1e _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData2=0x085256b4 _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData3=0x08525738 _ZrsR14CHBInputStreamR21CSGPersistencyRequest=0x0852a4a4 _ZrsR14CHBInputStreamR21SDTCPParamLoaderData1=0x08521d00 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR21SDTCPParamLoaderData2=0x08525658 _ZrsR14CHBInputStreamR21SDTCPParamLoaderData3=0x085256dc */
#include "persistencyPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_6;
    stream >> value.m_12;
    stream >> value.m_36;
    stream >> value.m_40;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_6;
    stream << value.m_12;
    stream << value.m_36;
    stream << value.m_40;
    return stream;
}
