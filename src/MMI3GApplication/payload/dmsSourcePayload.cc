/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR20CHBDmsSourceResponse=0x08330d20 _ZrsR14CHBInputStreamR23SDmsAdministrationData2=0x083300ac _ZrsR14CHBInputStreamR9CHBResult=0x0832b0ec _ZlsR15CHBOutputStreamRK20CHBDmsSourceResponse=0x08330d88 _ZlsR15CHBOutputStreamRK23SDmsAdministrationData2=0x08330078 _ZlsR15CHBOutputStreamRK9CHBResult=0x0832b020 _ZrsR14CHBInputStreamR16EDmsSourceValue1=0x083310b4 _ZlsR15CHBOutputStreamRK16EDmsSourceValue1=0x083310d2 _ZlsR15CHBOutputStreamRK16EDmsSourceValue2=0x0833110e _ZrsR14CHBInputStreamR16EDmsSourceValue2=0x083310f0 _ZlsR15CHBOutputStreamRK15SDmsSourceData1=0x08332e98 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK10CHBVariant=0x08329d70 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR15SDmsSourceData1=0x08332e3c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR10CHBVariant=0x0832a5b4 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR15SDmsSourceData2=0x08335234 _ZrsR14CHBInputStreamR9CNavRoute=0x0833f22c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR9SNavData5=0x081590b4 _ZrsR14CHBInputStreamR13CNavSegmentId=0x081090cc _ZrsR14CHBInputStreamR9SNavData4=0x08158a54 _ZlsR15CHBOutputStreamRK15SDmsSourceData2=0x08335150 _ZlsR15CHBOutputStreamRK9CNavRoute=0x0833f2cc _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK9SNavData5=0x08158d10 _ZlsR15CHBOutputStreamRK13CNavSegmentId=0x081090ea _ZlsR15CHBOutputStreamRK9SNavData4=0x08158a72 _ZrsR14CHBInputStreamR16EDmsSourceValue3=0x08335c60 _ZlsR15CHBOutputStreamRK16EDmsSourceValue3=0x08335c7e _ZlsR15CHBOutputStreamRK16EDmsSourceValue4=0x0833637e _ZrsR14CHBInputStreamR16EDmsSourceValue4=0x08336360 _ZlsR15CHBOutputStreamRK15SDmsSourceData3=0x08336540 _ZlsR15CHBOutputStreamRK16CNavManeuverList=0x0833fdec _ZlsR15CHBOutputStreamRK9CNavPoint=0x083406c4 _ZlsR15CHBOutputStreamRK18CNavAdditionalData=0x083412bc _ZrsR14CHBInputStreamR15SDmsSourceData3=0x083364c8 _ZrsR14CHBInputStreamR16CNavManeuverList=0x083400b4 _ZrsR14CHBInputStreamR9CNavPoint=0x08340694 _ZrsR14CHBInputStreamR18CNavAdditionalData=0x083415cc _ZrsR14CHBInputStreamR17CNavConfiguration=0x0833678c _ZlsR15CHBOutputStreamRK17CNavConfiguration=0x0833682c */
#include "dmsSourcePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSourceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSourceResponse &value)
{
    stream << value.m_0;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDmsSourceData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsSourceData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsSourceData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_196;
    stream << value.m_200;
    stream << value.m_204;
    stream << value.m_220;
    stream << value.m_228;
    stream << value.m_236;
    stream << value.m_244;
    stream << value.m_248;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDmsSourceData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_196;
    stream >> value.m_200;
    stream >> value.m_204;
    stream >> value.m_220;
    stream >> value.m_228;
    stream >> value.m_236;
    stream >> value.m_244;
    stream >> value.m_248;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDmsSourceValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsSourceValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDmsSourceData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_40;
    stream >> value.m_48;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsSourceData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_40;
    stream << value.m_48;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNavConfiguration &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavConfiguration &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    return stream;
}
