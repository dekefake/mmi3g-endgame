/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR28CSGPersistencyClientResponse=0x085281a8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK28CSGPersistencyClientResponse=0x085281ec _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK27CSGPersistencyClientRequest=0x085285d8 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK21SDTCPParamLoaderData1=0x08521d1e _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR27CSGPersistencyClientRequest=0x0852855c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR21SDTCPParamLoaderData1=0x08521d00 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 */
#include "persistencyClientPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyClientResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyClientResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyClientRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyClientRequest &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_8;
    return stream;
}
