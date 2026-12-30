/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK24CSPHMediaMMECtrlResponse=0x0918be7c _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR24CSPHMediaMMECtrlResponse=0x0918be18 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK19EMediaMMECtrlValue1=0x0918c3b2 _ZrsR14CHBInputStreamR19EMediaMMECtrlValue1=0x0918c394 _ZrsR14CHBInputStreamR19EMediaMMECtrlValue2=0x0918c3d0 _ZlsR15CHBOutputStreamRK19EMediaMMECtrlValue2=0x0918c3ee _ZrsR14CHBInputStreamR18SMediaMMECtrlData1=0x0918c728 _ZrsR14CHBInputStreamR17STmcOnRouteData15=0x0907771c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR19EMmePlaybackValue11=0x08466954 _ZrsR14CHBInputStreamR19EMmePlaybackValue10=0x08466918 _ZlsR15CHBOutputStreamRK18SMediaMMECtrlData1=0x0918c6b0 _ZlsR15CHBOutputStreamRK17STmcOnRouteData15=0x090776b8 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK19EMmePlaybackValue11=0x08466972 _ZlsR15CHBOutputStreamRK19EMmePlaybackValue10=0x08466936 _ZrsR14CHBInputStreamR18SMediaMMECtrlData2=0x0918c7d4 _ZrsR14CHBInputStreamR20SMediaDiagnosisData2=0x09186b98 _ZlsR15CHBOutputStreamRK18SMediaMMECtrlData2=0x0918c7a0 _ZlsR15CHBOutputStreamRK20SMediaDiagnosisData2=0x09186bb6 _ZrsR14CHBInputStreamR18SMediaMMECtrlData3=0x0918c848 _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZlsR15CHBOutputStreamRK18SMediaMMECtrlData3=0x0918c808 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 */
#include "mediaMMECtrlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaMMECtrlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaMMECtrlResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaMMECtrlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaMMECtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaMMECtrlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaMMECtrlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaMMECtrlData1 &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMediaMMECtrlData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaMMECtrlData2 &value)
{
    stream << value.m_0;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMediaMMECtrlData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMediaMMECtrlData3 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMediaMMECtrlData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
