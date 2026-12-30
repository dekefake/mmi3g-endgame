/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR18EMmePlaybackValue1=0x084633a8 _ZlsR15CHBOutputStreamRK18EMmePlaybackValue1=0x084633c6 _ZlsR15CHBOutputStreamRK18EMmePlaybackValue2=0x08463402 _ZrsR14CHBInputStreamR18EMmePlaybackValue2=0x084633e4 _ZrsR14CHBInputStreamR18EMmePlaybackValue3=0x08463420 _ZlsR15CHBOutputStreamRK18EMmePlaybackValue3=0x0846343e _ZrsR14CHBInputStreamR18EMmePlaybackValue4=0x0846345c _ZlsR15CHBOutputStreamRK18EMmePlaybackValue4=0x0846347a _ZrsR14CHBInputStreamR18EMmePlaybackValue5=0x08463498 _ZlsR15CHBOutputStreamRK18EMmePlaybackValue5=0x084634b6 _ZlsR15CHBOutputStreamRK18EMmePlaybackValue6=0x084634f2 _ZrsR14CHBInputStreamR18EMmePlaybackValue6=0x084634d4 _ZrsR14CHBInputStreamR18EMmePlaybackValue7=0x08463510 _ZlsR15CHBOutputStreamRK18EMmePlaybackValue7=0x0846352e _ZlsR15CHBOutputStreamRK17SMmePlaybackData1=0x0846356a _ZrsR14CHBInputStreamR17SMmePlaybackData1=0x0846354c _ZrsR14CHBInputStreamR18EMmePlaybackValue8=0x084641d0 _ZlsR15CHBOutputStreamRK18EMmePlaybackValue8=0x084641ee _ZrsR14CHBInputStreamR18EMmePlaybackValue9=0x0846420c _ZlsR15CHBOutputStreamRK18EMmePlaybackValue9=0x0846422a _ZlsR15CHBOutputStreamRK17SMmePlaybackData2=0x08464266 _ZrsR14CHBInputStreamR17SMmePlaybackData2=0x08464248 _ZlsR15CHBOutputStreamRK21CSGMmePlaybackRequest=0x08464494 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK13EMmeDVDValue5=0x0845a882 _ZrsR14CHBInputStreamR21CSGMmePlaybackRequest=0x084642f0 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR13EMmeDVDValue5=0x0845a864 _ZrsR14CHBInputStreamR19EMmePlaybackValue10=0x08466918 _ZlsR15CHBOutputStreamRK19EMmePlaybackValue10=0x08466936 _ZlsR15CHBOutputStreamRK19EMmePlaybackValue11=0x08466972 _ZrsR14CHBInputStreamR19EMmePlaybackValue11=0x08466954 _ZlsR15CHBOutputStreamRK19EMmePlaybackValue12=0x084669ae _ZrsR14CHBInputStreamR19EMmePlaybackValue12=0x08466990 _ZrsR14CHBInputStreamR19EMmePlaybackValue13=0x084669cc _ZlsR15CHBOutputStreamRK19EMmePlaybackValue13=0x084669ea _ZrsR14CHBInputStreamR19EMmePlaybackValue14=0x08466a08 _ZlsR15CHBOutputStreamRK19EMmePlaybackValue14=0x08466a26 _ZlsR15CHBOutputStreamRK19EMmePlaybackValue15=0x08466a62 _ZrsR14CHBInputStreamR19EMmePlaybackValue15=0x08466a44 _ZrsR14CHBInputStreamR17SMmePlaybackData3=0x08466a80 _ZlsR15CHBOutputStreamRK17SMmePlaybackData3=0x08466a9e _ZlsR15CHBOutputStreamRK17SMmePlaybackData4=0x08466ada _ZrsR14CHBInputStreamR17SMmePlaybackData4=0x08466abc _ZlsR15CHBOutputStreamRK19EMmePlaybackValue16=0x0846781a _ZrsR14CHBInputStreamR19EMmePlaybackValue16=0x084677fc _ZlsR15CHBOutputStreamRK17SMmePlaybackData5=0x08467bb8 _ZrsR14CHBInputStreamR17SMmePlaybackData5=0x08467c00 _ZrsR14CHBInputStreamR17SMmePlaybackData6=0x08469b58 _ZlsR15CHBOutputStreamRK17SMmePlaybackData6=0x08469b90 _ZrsR14CHBInputStreamR17SMmePlaybackData7=0x0846a348 _ZlsR15CHBOutputStreamRK17SMmePlaybackData7=0x0846a366 _ZlsR15CHBOutputStreamRK23CSGNADTelephonyResponse=0x0846a4ec _ZlsR15CHBOutputStreamRK17SMmePlaybackData8=0x0846a6d8 _ZlsR15CHBOutputStreamRK19EMmePlaybackValue17=0x0846b8ca _ZrsR14CHBInputStreamR19EMmePlaybackValue17=0x0846b8ac _ZlsR15CHBOutputStreamRK19EMmePlaybackValue18=0x0846b906 _ZrsR14CHBInputStreamR19EMmePlaybackValue18=0x0846b8e8 _ZrsR14CHBInputStreamR17SMmePlaybackData9=0x0846ba68 _ZlsR15CHBOutputStreamRK17SMmePlaybackData9=0x0846ba34 _ZlsR15CHBOutputStreamRK18SMmePlaybackData10=0x0846ba9c _ZrsR14CHBInputStreamR18SMmePlaybackData10=0x0846bad4 */
#include "mmePlaybackPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmePlaybackRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_92;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_168;
    stream >> value.m_172;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_92;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_168;
    stream << value.m_172;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue15 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue15 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue16 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue16 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData5 &value)
{
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData5 &value)
{
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData6 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNADTelephonyResponse &value)
{
    value.write(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData8 &value)
{
    value.write(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue17 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue17 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue18 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue18 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData9 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData9 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData10 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmePlaybackData10 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}
