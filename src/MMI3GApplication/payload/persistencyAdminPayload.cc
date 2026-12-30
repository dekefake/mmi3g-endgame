/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK27CSGPersistencyAdminResponse=0x08526910 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData1=0x08521d1e _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZrsR14CHBInputStreamR27CSGPersistencyAdminResponse=0x08526830 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR21SDTCPParamLoaderData1=0x08521d00 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZlsR15CHBOutputStreamRK26CSGPersistencyAdminRequest=0x08526e10 _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData2=0x085256b4 _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData3=0x08525738 _ZrsR14CHBInputStreamR26CSGPersistencyAdminRequest=0x08526d1c _ZrsR14CHBInputStreamR21SDTCPParamLoaderData2=0x08525658 _ZrsR14CHBInputStreamR21SDTCPParamLoaderData3=0x085256dc */
#include "persistencyAdminPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyAdminResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_21;
    stream >> value.m_22;
    stream >> value.m_28;
    stream >> value.m_52;
    stream >> value.m_56;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyAdminResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_21;
    stream << value.m_22;
    stream << value.m_28;
    stream << value.m_52;
    stream << value.m_56;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyAdminRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_14;
    stream >> value.m_20;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_57;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyAdminRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_14;
    stream << value.m_20;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_57;
    return stream;
}
