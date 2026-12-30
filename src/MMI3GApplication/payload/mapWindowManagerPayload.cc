/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR12CSGMapExtent=0x080d27dc _ZlsR15CHBOutputStreamRK12CSGMapExtent=0x080d27fa _ZrsR14CHBInputStreamR25CGMapWindowManagerRequest=0x080d2848 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR14CSGMapWindowId=0x080d2c48 _ZrsR14CHBInputStreamR11CGMap2DRect=0x08d322cc _ZlsR15CHBOutputStreamRK25CGMapWindowManagerRequest=0x080d28f4 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK14CSGMapWindowId=0x080d2c14 _ZlsR15CHBOutputStreamRK11CGMap2DRect=0x08d32080 */
#include "mapWindowManagerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGMapExtent &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapExtent &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CGMapWindowManagerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_36;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapWindowManagerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_36;
    return stream;
}
