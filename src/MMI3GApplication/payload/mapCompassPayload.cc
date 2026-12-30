/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK19CGMapCompassRequest=0x08d238b8 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR19CGMapCompassRequest=0x08d23830 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRt=0x0805e99c */
#include "mapCompassPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CGMapCompassRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_22;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapCompassRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_22;
    return stream;
}
