/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK16CGMapRGSResponse=0x08d26630 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR16CGMapRGSResponse=0x08d265cc _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK15CGMapRGSRequest=0x08d26a14 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK11CGMap2DRect=0x08d32080 _ZlsR15CHBOutputStreamRK16CNavManeuverList=0x0833fdec _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK13EMapViewModeA=0x08168ed6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR15CGMapRGSRequest=0x08d26938 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR11CGMap2DRect=0x08d322cc _ZrsR14CHBInputStreamR16CNavManeuverList=0x083400b4 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR13EMapViewModeA=0x08168eb8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c */
#include "mapRGSPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CGMapRGSResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapRGSResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CGMapRGSRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_28;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapRGSRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_28;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    return stream;
}
