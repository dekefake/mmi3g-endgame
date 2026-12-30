/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR15SDTCPSetupData1=0x08489294 _ZrsR14CHBInputStreamR16CBTDeviceAddress=0x08f6e770 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK15SDTCPSetupData1=0x08489260 _ZlsR15CHBOutputStreamRK16CBTDeviceAddress=0x08f6e6e4 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK15SDTCPSetupData2=0x084892c8 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR15SDTCPSetupData2=0x084892fc _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR16EDTCPSetupValue1=0x0848b38c _ZlsR15CHBOutputStreamRK16EDTCPSetupValue1=0x0848b3aa _ZrsR14CHBInputStreamR16EDTCPSetupValue2=0x0848b3c8 _ZlsR15CHBOutputStreamRK16EDTCPSetupValue2=0x0848b3e6 _ZlsR15CHBOutputStreamRK16EDTCPSetupValue3=0x0848b422 _ZrsR14CHBInputStreamR16EDTCPSetupValue3=0x0848b404 _ZlsR15CHBOutputStreamRK15SDTCPSetupData3=0x0848c3b4 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR15SDTCPSetupData3=0x0848c404 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR20CSGDTCPSetupResponse=0x0848d390 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZlsR15CHBOutputStreamRK20CSGDTCPSetupResponse=0x0848d3f8 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK19CSGDTCPSetupRequest=0x0848d824 _ZrsR14CHBInputStreamR19CSGDTCPSetupRequest=0x0848d790 */
#include "dtcpSetupPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData1 &value)
{
    stream << value.m_0;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDTCPSetupData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDTCPSetupData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPSetupValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPSetupValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPSetupValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPSetupValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPSetupValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPSetupValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData3 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_6;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDTCPSetupData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_6;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPSetupResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPSetupResponse &value)
{
    stream << value.m_0;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPSetupRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_24;
    stream >> value.m_48;
    stream >> value.m_72;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPSetupRequest &value)
{
    stream << value.m_0;
    stream << value.m_24;
    stream << value.m_48;
    stream << value.m_72;
    return stream;
}
