/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15CGMapScaledArea=0x08d226b8 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZlsR15CHBOutputStreamRK13EMapViewModeF=0x08168d6e _ZrsR14CHBInputStreamR15CGMapScaledArea=0x08d22634 _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZrsR14CHBInputStreamR13EMapViewModeF=0x08168d50 _ZrsR14CHBInputStreamR24CGMapLandmarkViewRequest=0x08d229a4 _ZrsR14CHBInputStreamR11CGMap2DRect=0x08d322cc _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR12CGMap2DPoint=0x08d31be8 _ZrsR14CHBInputStreamR14CGMap2DHotArea=0x08d31660 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 */
#include "mapLandmarkViewPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CGMapScaledArea &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapScaledArea &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CGMapLandmarkViewRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_28;
    stream >> value.m_36;
    stream >> value.m_60;
    stream >> value.m_64;
    return stream;
}
