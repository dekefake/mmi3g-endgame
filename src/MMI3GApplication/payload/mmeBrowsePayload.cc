/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR16EMmeBrowseValue1=0x0845cefc _ZlsR15CHBOutputStreamRK16EMmeBrowseValue1=0x0845cf1a _ZlsR15CHBOutputStreamRK16EMmeBrowseValue2=0x0845cf56 _ZrsR14CHBInputStreamR16EMmeBrowseValue2=0x0845cf38 _ZlsR15CHBOutputStreamRK16EMmeBrowseValue3=0x0845cf92 _ZrsR14CHBInputStreamR16EMmeBrowseValue3=0x0845cf74 _ZlsR15CHBOutputStreamRK15SMmeBrowseData1=0x0845cfce _ZrsR14CHBInputStreamR15SMmeBrowseData1=0x0845cfb0 _ZlsR15CHBOutputStreamRK15SMmeBrowseData2=0x0845d00a _ZrsR14CHBInputStreamR15SMmeBrowseData2=0x0845cfec _ZlsR15CHBOutputStreamRK15SMmeBrowseData3=0x0845d046 _ZrsR14CHBInputStreamR15SMmeBrowseData3=0x0845d028 _ZlsR15CHBOutputStreamRK16CSGMmeRipPayload=0x0845d348 _ZlsR15CHBOutputStreamRK8SBtData5=0x08f7424c _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZlsR15CHBOutputStreamRK8SBtData6=0x08f742e4 _ZlsR15CHBOutputStreamRK13EMmeDVDValue3=0x08459d2e _ZlsR15CHBOutputStreamRK13EMmeDVDValue4=0x08459d6a _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR16CSGMmeRipPayload=0x0845d23c _ZrsR14CHBInputStreamR8SBtData5=0x08f74298 _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZrsR14CHBInputStreamR8SBtData6=0x08f74314 _ZrsR14CHBInputStreamR13EMmeDVDValue3=0x08459d10 _ZrsR14CHBInputStreamR13EMmeDVDValue4=0x08459d4c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR16EMmeBrowseValue4=0x0845d710 _ZlsR15CHBOutputStreamRK16EMmeBrowseValue4=0x0845d72e _ZrsR14CHBInputStreamR16EMmeBrowseValue5=0x0845d74c _ZlsR15CHBOutputStreamRK16EMmeBrowseValue5=0x0845d76a _ZlsR15CHBOutputStreamRK16EMmeBrowseValue6=0x0845d7a6 _ZrsR14CHBInputStreamR16EMmeBrowseValue6=0x0845d788 _ZrsR14CHBInputStreamR16EMmeBrowseValue7=0x0845d7c4 _ZlsR15CHBOutputStreamRK16EMmeBrowseValue7=0x0845d7e2 _ZlsR15CHBOutputStreamRK16EMmeBrowseValue8=0x0845f36a _ZrsR14CHBInputStreamR16EMmeBrowseValue8=0x0845f34c _ZlsR15CHBOutputStreamRK20CSGMmeBrowseResponse=0x0845f45c _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR20CSGMmeBrowseResponse=0x0845f388 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR19CSGMmeBrowseRequest=0x0845f7d4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK19CSGMmeBrowseRequest=0x0845f838 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK16EMmeBrowseValue9=0x0845fb12 _ZrsR14CHBInputStreamR16EMmeBrowseValue9=0x0845faf4 _ZlsR15CHBOutputStreamRK17EMmeBrowseValue10=0x0845fb4e _ZrsR14CHBInputStreamR17EMmeBrowseValue10=0x0845fb30 _ZlsR15CHBOutputStreamRK15SMmeBrowseData4=0x0845fde0 _ZrsR14CHBInputStreamR15SMmeBrowseData4=0x0845fe14 _ZrsR14CHBInputStreamR15SMmeBrowseData5=0x0845fea8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK15SMmeBrowseData5=0x0845fe48 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK15SMmeBrowseData6=0x0845ff08 _ZrsR14CHBInputStreamR15SMmeBrowseData6=0x0845ff50 _ZlsR15CHBOutputStreamRK15SMmeBrowseData7=0x0845ff98 _ZrsR14CHBInputStreamR15SMmeBrowseData7=0x0845ffd8 */
#include "mmeBrowsePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeRipPayload &value)
{
    stream >> value.m_0;
    stream >> value.m_52;
    stream >> value.m_76;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_168;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeRipPayload &value)
{
    stream << value.m_0;
    stream << value.m_52;
    stream << value.m_76;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_168;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeBrowseResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_36;
    stream >> value.m_40;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeBrowseResponse &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_36;
    stream << value.m_40;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeBrowseRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeBrowseRequest &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData5 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData6 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData7 &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeBrowseData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
