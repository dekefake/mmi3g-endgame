/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK12CTrailResult=0x081ddc58 _ZlsR15CHBOutputStreamRK12CProxyHandle=0x081cd532 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK12CNavLocation=0x081b0660 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR12CTrailResult=0x081ddbb8 _ZrsR14CHBInputStreamR12CProxyHandle=0x081cd514 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR12CNavLocation=0x081b06c8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK18ENavTrailMgtValue1=0x081ddfd2 _ZrsR14CHBInputStreamR18ENavTrailMgtValue1=0x081ddfb4 _ZlsR15CHBOutputStreamRK18ENavTrailMgtValue2=0x081de00e _ZrsR14CHBInputStreamR18ENavTrailMgtValue2=0x081ddff0 _ZlsR15CHBOutputStreamRK22CSNCNavTrailMgtRequest=0x081de1c4 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK14CNavTrackpoint=0x08e30fa4 _ZlsR15CHBOutputStreamRK13CNavContainer=0x08e3f14c _ZrsR14CHBInputStreamR22CSNCNavTrailMgtRequest=0x081de0c4 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR14CNavTrackpoint=0x08e31008 _ZrsR14CHBInputStreamR13CNavContainer=0x08e3f1bc _ZlsR15CHBOutputStreamRK18ENavTrailMgtValue3=0x081de4fe _ZrsR14CHBInputStreamR18ENavTrailMgtValue3=0x081de4e0 _ZrsR14CHBInputStreamR17SNavTrailMgtData1=0x081de8e0 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData1=0x081de8a8 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData2=0x081de918 _ZrsR14CHBInputStreamR17SNavTrailMgtData2=0x081de948 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData3=0x081de978 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR17SNavTrailMgtData3=0x081de9c0 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR17SNavTrailMgtData4=0x081dea50 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData4=0x081dea08 _ZrsR14CHBInputStreamR17SNavTrailMgtData5=0x081dead8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData5=0x081dea98 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData6=0x081deb18 _ZrsR14CHBInputStreamR17SNavTrailMgtData6=0x081deb48 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData7=0x081deb78 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK12CNavLinkName=0x08e314f0 _ZrsR14CHBInputStreamR17SNavTrailMgtData7=0x081debac _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR12CNavLinkName=0x08e31554 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData8=0x081debe0 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZrsR14CHBInputStreamR17SNavTrailMgtData8=0x081dec34 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c */
#include "navTrailMgtPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CTrailResult &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTrailResult &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailMgtValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailMgtValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailMgtValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailMgtValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavTrailMgtRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_196;
    stream >> value.m_204;
    stream >> value.m_224;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavTrailMgtRequest &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_196;
    stream << value.m_204;
    stream << value.m_224;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ENavTrailMgtValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavTrailMgtValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData5 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData6 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData8 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_6;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_6;
    stream >> value.m_8;
    return stream;
}
