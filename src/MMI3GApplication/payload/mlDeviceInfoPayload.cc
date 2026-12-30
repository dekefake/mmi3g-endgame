/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK23CSPHMlDeviceInfoRequest=0x085f9518 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR23CSPHMlDeviceInfoRequest=0x085f94d4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamR18SMlDeviceInfoData1=0x085f99e0 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK18SMlDeviceInfoData1=0x085f99a8 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK18SMlDeviceInfoData2=0x085f9a18 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR18SMlDeviceInfoData2=0x085f9ad8 _ZrsR14CHBInputStreamRt=0x0805e99c */
#include "mlDeviceInfoPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMlDeviceInfoRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMlDeviceInfoRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMlDeviceInfoData1 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMlDeviceInfoData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMlDeviceInfoData2 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    stream << value.m_3;
    stream << value.m_4;
    stream << value.m_6;
    stream << value.m_8;
    stream << value.m_10;
    stream << value.m_11;
    stream << value.m_12;
    stream << value.m_13;
    stream << value.m_14;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMlDeviceInfoData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    stream >> value.m_3;
    stream >> value.m_4;
    stream >> value.m_6;
    stream >> value.m_8;
    stream >> value.m_10;
    stream >> value.m_11;
    stream >> value.m_12;
    stream >> value.m_13;
    stream >> value.m_14;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    return stream;
}
