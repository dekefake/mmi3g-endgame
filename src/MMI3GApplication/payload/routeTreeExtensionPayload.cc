/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK16ENavPayloadModeA=0x0817907e _ZrsR14CHBInputStreamR16ENavPayloadModeA=0x08179060 _ZrsR14CHBInputStreamR16ENavPayloadModeG=0x0817909c _ZlsR15CHBOutputStreamRK16ENavPayloadModeG=0x081790ba _ZrsR14CHBInputStreamR16ENavRequestModeF=0x0817b814 _ZlsR15CHBOutputStreamRK16ENavRequestModeF=0x0817b832 _ZlsR15CHBOutputStreamRK16ENavRequestModeD=0x0817b86e _ZrsR14CHBInputStreamR16ENavRequestModeD=0x0817b850 _ZlsR15CHBOutputStreamRK24SRouteTreeExtensionData1=0x0817de98 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK13CNavSegmentId=0x081090ea _ZrsR14CHBInputStreamR24SRouteTreeExtensionData1=0x0817de18 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR13CNavSegmentId=0x081090cc _ZrsR14CHBInputStreamR25ERouteTreeExtensionValue1=0x0817df18 _ZlsR15CHBOutputStreamRK25ERouteTreeExtensionValue1=0x0817df36 _ZrsR14CHBInputStreamR24SRouteTreeExtensionData2=0x08180264 _ZrsR14CHBInputStreamR10ENavValue3=0x0815d1ec _ZrsR14CHBInputStreamR9CNavPoint=0x08340694 _ZrsR14CHBInputStreamR18CNavAdditionalData=0x083415cc _ZrsR14CHBInputStreamR16CNavManeuverList=0x083400b4 _ZlsR15CHBOutputStreamRK24SRouteTreeExtensionData2=0x081801dc _ZlsR15CHBOutputStreamRK10ENavValue3=0x0815d20a _ZlsR15CHBOutputStreamRK9CNavPoint=0x083406c4 _ZlsR15CHBOutputStreamRK18CNavAdditionalData=0x083412bc _ZlsR15CHBOutputStreamRK16CNavManeuverList=0x0833fdec _ZrsR14CHBInputStreamR25ERouteTreeExtensionValue2=0x081802ec _ZlsR15CHBOutputStreamRK25ERouteTreeExtensionValue2=0x0818030a _ZrsR14CHBInputStreamR28CSGRouteTreeExtensionRequest=0x08180ab4 _ZrsR14CHBInputStreamR10ENavValue2=0x0815d1b0 _ZrsR14CHBInputStreamR12CNavLocation=0x081b06c8 _ZlsR15CHBOutputStreamRK28CSGRouteTreeExtensionRequest=0x08180b78 _ZlsR15CHBOutputStreamRK10ENavValue2=0x0815d1ce _ZlsR15CHBOutputStreamRK12CNavLocation=0x081b0660 */
#include "routeTreeExtensionPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ENavPayloadModeA &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPayloadModeA &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavPayloadModeG &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPayloadModeG &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavRequestModeF &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavRequestModeF &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavRequestModeD &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavRequestModeD &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SRouteTreeExtensionData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_44;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SRouteTreeExtensionData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_44;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ERouteTreeExtensionValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ERouteTreeExtensionValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SRouteTreeExtensionData2 &value)
{
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_52;
    stream << value.m_56;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SRouteTreeExtensionData2 &value)
{
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_52;
    stream >> value.m_56;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ERouteTreeExtensionValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ERouteTreeExtensionValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGRouteTreeExtensionRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGRouteTreeExtensionRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    return stream;
}
